#include "ossario/presentation/window.hpp"

#include "menu_draw.hpp"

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
        SetExitKey(KEY_NULL);  // The active screen handles Escape.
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
        if (input.count == input.actions.size()) {
            continue;
        }
        switch (key) {
        case KEY_UP: input.actions[input.count++] = Action::up; break;
        case KEY_DOWN: input.actions[input.count++] = Action::down; break;
        case KEY_ENTER:
        case KEY_KP_ENTER: input.actions[input.count++] = Action::confirm; break;
        case KEY_ESCAPE: input.actions[input.count++] = Action::back; break;
        default: break;
        }
    }
    return input;
}

void Window::drawFrame(const MenuView& menu) const noexcept {
    if (!ownsContext_) {
        return;
    }

    BeginDrawing();
    ClearBackground(Color{7, 7, 18, 255});
    drawMenu(menu);
    EndDrawing();
}

}
