#ifndef OSSARIO_CORE_BUILD_INFO_HPP
#define OSSARIO_CORE_BUILD_INFO_HPP

#include <cstddef>

namespace ossario::core {

struct BuildInfo {
    long cppStandard;
    std::size_t pointerBits;
};

[[nodiscard]] BuildInfo buildInfo() noexcept;

}

#endif
