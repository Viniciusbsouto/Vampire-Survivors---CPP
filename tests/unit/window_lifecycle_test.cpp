#include "ossario/presentation/window.hpp"

#include <raylib.h>

#include <cstdlib>
#include <iostream>
#include <span>

namespace {

struct WindowCalls {
    bool initSucceeds{};
    bool ready{};
    bool closeRequested{};
    bool focused{};
    bool minimized{};
    std::span<const int> keys{};
    int keyReads{};
    int exitKey{-1};
    int targetFps{};
    int opens{};
    int closes{};
    int frames{};
};

WindowCalls calls;

bool handlesFailedInitialization() {
    calls = {};
    {
        const ossario::presentation::Window window;
        if (window.isReady() || !window.shouldClose() || !window.readInput().closeRequested) {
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

bool translatesFrameInput() {
    static constexpr int keys[]{KEY_ESCAPE, KEY_ENTER, KEY_ESCAPE};
    calls = {.initSucceeds = true, .focused = true, .keys = keys};
    const ossario::presentation::Window window;
    const auto input = window.readInput();
    if (input.closeRequested || !input.focused || input.pauseRequests != 2 ||
        calls.exitKey != KEY_NULL || calls.targetFps != 60 || calls.keyReads != 4 ||
        window.readInput().pauseRequests != 0) {
        return false;
    }
    calls.minimized = true;
    const auto minimized = window.readInput();
    calls.minimized = false;
    calls.focused = false;
    const auto unfocused = window.readInput();
    calls.focused = true;
    calls.closeRequested = true;
    return !minimized.focused && !minimized.pauseRequests && !unfocused.focused &&
           !unfocused.pauseRequests && window.readInput().closeRequested && calls.keyReads == 5;
}

}

extern "C" {

bool IsWindowReady() { return calls.ready; }

void InitWindow(int, int, const char*) {
    ++calls.opens;
    calls.ready = calls.initSucceeds;
}

void SetConfigFlags(unsigned int) {}
void SetExitKey(int key) { calls.exitKey = key; }
void SetTargetFPS(int fps) { calls.targetFps = fps; }
bool WindowShouldClose() { return calls.closeRequested; }
bool IsWindowFocused() { return calls.focused; }
bool IsWindowMinimized() { return calls.minimized; }
int GetKeyPressed() {
    ++calls.keyReads;
    if (calls.keys.empty()) {
        return KEY_NULL;
    }
    const int key = calls.keys.front();
    calls.keys = calls.keys.subspan(1);
    return key;
}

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
    if (!translatesFrameInput()) {
        std::cerr << "Escape, focus or close input was translated incorrectly\n";
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
