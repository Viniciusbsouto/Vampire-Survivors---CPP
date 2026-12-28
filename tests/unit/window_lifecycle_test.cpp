#include "ossario/presentation/window.hpp"

#include <raylib.h>

#include <cstdlib>
#include <iostream>

namespace {

struct WindowCalls {
    bool initSucceeds{};
    bool ready{};
    bool closeRequested{};
    int opens{};
    int closes{};
    int frames{};
};

WindowCalls calls;

bool handlesFailedInitialization() {
    calls = {};
    {
        const ossario::presentation::Window window;
        if (window.isReady() || !window.shouldClose()) {
            return false;
        }
        window.drawFrame();
    }
    return calls.opens == 1 && calls.closes == 0 && calls.frames == 0;
}

bool releasesOwnedContextOnce() {
    calls = {.initSucceeds = true};
    {
        const ossario::presentation::Window owner;
        if (!owner.isReady() || owner.shouldClose()) {
            return false;
        }
        owner.drawFrame();
        {
            const ossario::presentation::Window duplicate;
            if (duplicate.isReady() || !duplicate.shouldClose()) {
                return false;
            }
        }
        if (calls.closes != 0) {
            return false;
        }
        calls.closeRequested = true;
        if (!owner.shouldClose()) {
            return false;
        }
    }
    return calls.opens == 1 && calls.closes == 1 && calls.frames == 1 && !calls.ready;
}

}

extern "C" {

bool IsWindowReady() { return calls.ready; }

void InitWindow(int, int, const char*) {
    ++calls.opens;
    calls.ready = calls.initSucceeds;
}

void SetConfigFlags(unsigned int) {}
void SetExitKey(int) {}
void SetTargetFPS(int) {}
bool WindowShouldClose() { return calls.closeRequested; }

void CloseWindow() {
    ++calls.closes;
    calls.ready = false;
}

void BeginDrawing() { ++calls.frames; }
void ClearBackground(Color) {}
void EndDrawing() {}

}

int main() {
    if (!handlesFailedInitialization()) {
        std::cerr << "Failed initialization must not draw or close a context\n";
        return EXIT_FAILURE;
    }
    if (!releasesOwnedContextOnce()) {
        std::cerr << "Only the owning window must release the context, exactly once\n";
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
