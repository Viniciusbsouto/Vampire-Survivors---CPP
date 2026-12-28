#include "ossario/core/build_info.hpp"

#include <iostream>

int main() {
    const auto info = ossario::core::buildInfo();
    std::cout << "Vigilia do Ossario\n"
              << "C++ standard macro: " << info.cppStandard << '\n'
              << "Pointer width: " << info.pointerBits << " bits\n";
}
