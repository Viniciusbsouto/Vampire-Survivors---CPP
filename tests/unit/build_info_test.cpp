#include "ossario/core/build_info.hpp"

#include <cstdlib>
#include <iostream>

int main() {
    const auto info = ossario::core::buildInfo();
    if (info.cppStandard != 202002L) {
        std::cerr << "Expected C++20 (202002), got " << info.cppStandard << '\n';
        return EXIT_FAILURE;
    }
    if (info.pointerBits != 64) {
        std::cerr << "Expected 64-bit pointers, got " << info.pointerBits << '\n';
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
