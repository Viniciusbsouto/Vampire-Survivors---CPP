#include <raylib.h>

#include <cstdlib>
#include <iostream>

static_assert(RAYLIB_VERSION_MAJOR == 6 && RAYLIB_VERSION_MINOR == 2 && RAYLIB_VERSION_PATCH == 0,
              "Expected the pinned raylib 6.2.0 headers");

int main() {
    const Color color = GetColor(0x12345678u);
    if (color.r != 0x12 || color.g != 0x34 || color.b != 0x56 || color.a != 0x78) {
        std::cerr << "raylib GetColor returned unexpected RGBA channels\n";
        return EXIT_FAILURE;
    }

    std::cout << "raylib " << RAYLIB_VERSION << ": GetColor returned the expected RGBA channels\n";
    return EXIT_SUCCESS;
}
