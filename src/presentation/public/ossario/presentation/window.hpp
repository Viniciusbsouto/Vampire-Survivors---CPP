#ifndef OSSARIO_PRESENTATION_WINDOW_HPP
#define OSSARIO_PRESENTATION_WINDOW_HPP

#include "menu.hpp"

#include <cstddef>
#include <span>

namespace ossario::presentation {

struct FrameInput {
    bool closeRequested{};
    bool focused{};
    // Matches the default raylib keyboard queue. Preserve order within a poll.
    std::array<Action, 16> actions{};
    std::size_t count{};

    [[nodiscard]] std::span<const Action> pressed() const noexcept {
        return std::span{actions}.first(count);
    }
};

class Window final {
public:
    Window() noexcept;
    ~Window() noexcept;

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    [[nodiscard]] bool isReady() const noexcept;
    [[nodiscard]] bool shouldClose() const noexcept;
    [[nodiscard]] FrameInput readInput() const noexcept;
    void drawFrame(const MenuView& menu) const noexcept;

private:
    bool ownsContext_{};
};

}

#endif
