#ifndef OSSARIO_PRESENTATION_MENU_HPP
#define OSSARIO_PRESENTATION_MENU_HPP

#include <array>

namespace ossario::presentation {

enum class Action { up, down, confirm, back };
enum class Option { start, ranking, instructions, quit };
inline constexpr std::array options{Option::start, Option::ranking, Option::instructions, Option::quit};

constexpr bool isLocked(Option option) noexcept {
    return option == Option::start || option == Option::ranking;
}

struct MenuView {
    Option selected{Option::start};
    bool instructionsOpen{};
    bool showUnavailable{};
};

}

#endif
