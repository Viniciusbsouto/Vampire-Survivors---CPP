#include "game_loop.hpp"
#include "ossario/presentation/window.hpp"

#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <iostream>

int main() {
    const ossario::presentation::Window window;
    if (!window.isReady()) {
        std::cerr << "Vigilia do Ossario: falha ao inicializar a janela grafica.\n";
        return EXIT_FAILURE;
    }

    // A diagnostic step until a session exists. Escape has no gameplay effect yet.
    std::uint64_t steps{};
    std::uint64_t pauseRequests{};
    const auto loop = ossario::application::runLoop(
        window, std::chrono::steady_clock::now, [&](std::uint64_t requests) {
            ++steps;
            pauseRequests += requests;
        });
    std::cout << "Loop: frames=" << loop.frames << " steps=" << steps
              << " pauseRequests=" << pauseRequests << " limitedFrames=" << loop.limitedFrames << '\n';
    return EXIT_SUCCESS;
}
