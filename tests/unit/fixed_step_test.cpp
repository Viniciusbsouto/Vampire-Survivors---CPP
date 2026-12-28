#include "fixed_step.hpp"

#include <chrono>
#include <cstdlib>
#include <iostream>

using namespace std::chrono_literals;
using ossario::application::FixedStepAccumulator;
using ossario::application::Step;

int main() {
    FixedStepAccumulator accumulator;
    if (accumulator.advance(0ns).due != Step{0} ||
        accumulator.advance(16'666'666ns).due != Step{0} ||
        accumulator.advance(1ns).due != Step{1} ||
        accumulator.advance(33'333'333ns).due != Step{2}) {
        std::cerr << "Expected exact step boundaries and fractional carry\n";
        return EXIT_FAILURE;
    }

    const auto limit = accumulator.advance(100ms);
    const auto stall = accumulator.advance(std::chrono::nanoseconds::max());
    if (limit.due != Step{6} || limit.limited || stall.due != Step{6} || !stall.limited ||
        accumulator.advance(0ns).due != Step{0} || accumulator.advance(50ms).due != Step{3}) {
        std::cerr << "Recovery must discard excess time without leaving a backlog\n";
        return EXIT_FAILURE;
    }

    for (const auto frame : {1ms, 10ms, 20ms, 40ms, 50ms}) {
        FixedStepAccumulator clock;
        Step total{};
        for (auto t = 0ms; t < 1s; t += frame) {
            total += clock.advance(frame).due;
        }
        if (total != Step{60}) {
            std::cerr << "Expected 60 steps in one second at " << frame.count() << " ms/frame\n";
            return EXIT_FAILURE;
        }
    }
    return EXIT_SUCCESS;
}
