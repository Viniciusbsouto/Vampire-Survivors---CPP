#ifndef OSSARIO_APPLICATION_GAME_LOOP_HPP
#define OSSARIO_APPLICATION_GAME_LOOP_HPP

#include "fixed_step.hpp"
#include "menu.hpp"

#include <chrono>
#include <cstdint>
#include <utility>

namespace ossario::application {

struct LoopDiagnostics {
    std::uint64_t frames{};
    std::uint64_t limitedFrames{};
};

[[nodiscard]] LoopDiagnostics runLoop(auto& window, auto now, auto&& updateStep) {
    LoopDiagnostics diagnostics;
    presentation::MenuView menu;
    FixedStepAccumulator accumulator;
    std::uint64_t pendingPauses{};
    auto previous = now();
    bool wasFocused = true;

    for (;;) {
        const auto input = window.readInput();
        if (input.closeRequested) {
            return diagnostics;
        }

        const auto current = now();
        const auto frameTime = current - previous;
        previous = current;

        if (input.focused) {
            const auto result = updateMenu(menu, input.pressed());
            if (result.quit) {
                return diagnostics;
            }
            pendingPauses += result.unhandledEscapes;
            // Do not recover time spent outside the window on the first frame back.
            const auto elapsed = wasFocused ? frameTime : std::chrono::nanoseconds::zero();
            const auto batch = accumulator.advance(elapsed);
            diagnostics.limitedFrames += batch.limited;
            for (Step i{}; i < batch.due; ++i) {
                updateStep(std::exchange(pendingPauses, 0));
            }
        } else {
            accumulator = {};
            pendingPauses = 0;
        }
        wasFocused = input.focused;

        window.drawFrame(menu);
        ++diagnostics.frames;
    }
}

}

#endif
