#include "game_loop.hpp"
#include "ossario/presentation/window.hpp"

#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <initializer_list>
#include <iostream>
#include <span>
#include <vector>

namespace {

using namespace ossario::presentation;
using enum Action;
using namespace std::chrono_literals;

FrameInput keys(std::initializer_list<Action> actions) {
    FrameInput input{.focused = true};
    for (auto action : actions) {
        input.actions[input.count++] = action;
    }
    return input;
}

struct WindowScript {
    std::span<const FrameInput> frames;
    std::vector<MenuView> views{};
    std::chrono::steady_clock::time_point time{};

    FrameInput readInput() {
        if (frames.empty()) {
            std::cerr << "Unexpected input after quit\n";
            std::exit(EXIT_FAILURE);
        }
        const auto input = frames.front();
        frames = frames.subspan(1);
        // Exercise a long frame inside instructions and another on the exit request.
        time += views.size() == 4 || frames.empty() ? 100ms : 1ms;
        return input;
    }

    void drawFrame(const MenuView& view) { views.push_back(view); }
};

bool navigation() {
    const FrameInput frames[]{
        keys({}), keys({confirm}), keys({down, confirm}), keys({down, confirm}),
        keys({up, confirm}), keys({back}), keys({up, up}), keys({up}), keys({down}),
        keys({up, confirm, down})};
    WindowScript window{frames};
    int steps = 0;
    std::uint64_t pauses = 0;
    const auto result = ossario::application::runLoop(window, [&] { return window.time; },
        [&](std::uint64_t requests) { ++steps; pauses += requests; });
    const auto& views = window.views;
    return window.frames.empty() && result.frames == 9 && views.size() == 9 &&
           views[0].selected == Option::start && !views[0].instructionsOpen && !views[0].showUnavailable &&
           views[1].showUnavailable && views[2].selected == Option::ranking && views[2].showUnavailable &&
           views[3].instructionsOpen && views[4].instructionsOpen && !views[5].instructionsOpen &&
           views[5].selected == Option::instructions && views[6].selected == Option::start &&
           views[7].selected == Option::quit && views[8].selected == Option::start &&
           steps == 6 && pauses == 0;
}

bool consumesBackOnce() {
    MenuView menu;
    const auto input = keys({confirm, back, down, down, confirm, back, back});
    const auto result = ossario::application::updateMenu(menu, input.pressed());
    return !result.quit && result.unhandledEscapes == 1 &&
           menu.selected == Option::instructions && !menu.instructionsOpen && !menu.showUnavailable;
}

bool focusAndExit() {
    auto unfocused = keys({up, confirm});
    unfocused.focused = false;
    const FrameInput frames[]{keys({back}), unfocused, keys({down, down, confirm, back}),
                              keys({down, confirm, back})};
    WindowScript window{frames};
    int steps = 0;
    const auto result = ossario::application::runLoop(window, [&] { return window.time; },
        [&](auto) { ++steps; });
    return window.frames.empty() && steps == 0 && result.frames == 3 && window.views.size() == 3 &&
           window.views[1].selected == Option::start && !window.views[2].instructionsOpen &&
           window.views[2].selected == Option::instructions;
}

}

int main() {
    if (!navigation() || !consumesBackOnce() || !focusAndExit()) {
        std::cerr << "Menu navigation, focus or exit failed\n";
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
