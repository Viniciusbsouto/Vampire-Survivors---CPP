#ifndef OSSARIO_APPLICATION_MENU_HPP
#define OSSARIO_APPLICATION_MENU_HPP

#include "ossario/presentation/menu.hpp"

#include <algorithm>
#include <span>

namespace ossario::application {

struct MenuResult {
    bool quit{};
    unsigned int unhandledEscapes{};
};

[[nodiscard]] inline MenuResult updateMenu(presentation::MenuView& menu,
                                           std::span<const presentation::Action> actions) noexcept {
    using namespace presentation;
    MenuResult result;
    for (const auto action : actions) {
        if (menu.instructionsOpen) {
            if (action == Action::back) {
                menu.instructionsOpen = false;
            }
            continue;
        }

        switch (action) {
        case Action::up:
        case Action::down: {
            menu.showUnavailable = false;
            const auto index = std::ranges::find(options, menu.selected) - options.begin();
            const auto offset = action == Action::up ? options.size() - 1 : 1;
            menu.selected = options[(index + offset) % options.size()];
            break;
        }
        case Action::confirm:
            if (menu.selected == Option::quit) {
                result.quit = true;
                return result;
            }
            menu.instructionsOpen = menu.selected == Option::instructions;
            menu.showUnavailable = isLocked(menu.selected);
            break;
        case Action::back:
            // Only unconsumed Escape presses reach the 07.02 diagnostic step.
            if (menu.showUnavailable) {
                menu.showUnavailable = false;
            } else {
                ++result.unhandledEscapes;
            }
            break;
        }
    }
    return result;
}

}

#endif
