#ifndef OSSARIO_APPLICATION_FIXED_STEP_HPP
#define OSSARIO_APPLICATION_FIXED_STEP_HPP

#include <algorithm>
#include <chrono>
#include <cstdint>
#include <ratio>
#include <type_traits>

namespace ossario::application {

using Step = std::chrono::duration<std::int64_t, std::ratio<1, 60>>;

struct StepBatch {
    Step due;
    bool limited;
};

class FixedStepAccumulator {
public:
    [[nodiscard]] StepBatch advance(std::chrono::nanoseconds elapsed) noexcept {
        using namespace std::chrono;
        // Bound the input before conversion to the finer common unit.
        constexpr nanoseconds maxRecovery = milliseconds{100};
        remainder_ += std::clamp(elapsed, nanoseconds::zero(), maxRecovery);
        const auto due = duration_cast<Step>(remainder_);
        remainder_ -= due;
        return {due, elapsed > maxRecovery};
    }

private:
    // Represent both whole nanoseconds and exact 1/60 s steps without rounding.
    std::common_type_t<std::chrono::nanoseconds, Step> remainder_{};
};

}

#endif
