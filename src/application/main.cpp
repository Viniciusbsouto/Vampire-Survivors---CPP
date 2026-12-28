#include "ossario/presentation/window.hpp"

#include <cstdlib>
#include <iostream>

int main() {
    const ossario::presentation::Window window;
    if (!window.isReady()) {
        std::cerr << "Vigilia do Ossario: falha ao inicializar a janela grafica.\n";
        return EXIT_FAILURE;
    }

    while (!window.shouldClose()) {
        window.drawFrame();
    }
    return EXIT_SUCCESS;
}
