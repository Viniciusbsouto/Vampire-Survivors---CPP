#include "ossario/presentation/window.hpp"

#include <raylib.h>

namespace ossario::presentation {

Window::Window() noexcept {
    // raylib exposes one window and graphics context per process.
    if (IsWindowReady()) {
        return;
    }

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(1280, 720, "Vigília do Ossário");
    ownsContext_ = IsWindowReady();
    if (ownsContext_) {
        SetExitKey(KEY_NULL);  // Escape is reserved for pause.
        SetTargetFPS(60);
    }
}

Window::~Window() noexcept {
    if (ownsContext_) {
        CloseWindow();
    }
}

bool Window::isReady() const noexcept {
    return ownsContext_;
}

bool Window::shouldClose() const noexcept {
    return !ownsContext_ || WindowShouldClose();
}

FrameInput Window::readInput() const noexcept {
    if (shouldClose()) {
        return {.closeRequested = true};
    }
    if (!IsWindowFocused() || IsWindowMinimized()) {
        return {};
    }

    FrameInput input{.focused = true};
    // Both press and release can arrive during the same event poll.
    for (int key = GetKeyPressed(); key != KEY_NULL; key = GetKeyPressed()) {
        if (key == KEY_ESCAPE) {
            ++input.pauseRequests;
        }
    }
    return input;
}

void Window::drawFrame() const noexcept {
    if (!ownsContext_) {
        return;
    }

    BeginDrawing();
    ClearBackground(Color{24, 22, 28, 255});
    EndDrawing();
}

}
