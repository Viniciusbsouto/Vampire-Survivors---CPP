#include "menu_draw.hpp"

#include <raylib.h>

#include <algorithm>
#include <array>
#include <cstdlib>

namespace ossario::presentation {
namespace {

constexpr Color gold{231, 184, 106, 255}, ivory{255, 239, 194, 255};
constexpr Color silver{203, 203, 232, 255}, muted{163, 159, 197, 255};
constexpr Color highlight{50, 39, 73, 255};
constexpr Color bronze{117, 82, 61, 255}, ink{10, 9, 26, 255};
constexpr int center = 336;

void centered(const char* text, int x, int y, int size, Color tint) {
    DrawText(text, x - MeasureText(text, size) / 2, y, size, tint);
}

void diamond(int x, int y, int radius, Color tint) {
    for (int i = -radius; i <= radius; ++i) {
        const int half = radius - std::abs(i);
        DrawRectangle(x - half, y + i, 2 * half + 1, 1, tint);
    }
}

void ornament(int y, int width) {
    for (int side : {-1, 1}) {
        const int x = center + side * width;
        DrawRectangle(std::min(x, center + side * 20), y, width - 20, 2, bronze);
        diamond(x, y, 4, gold);
        diamond(center + side * 18, y, 3, gold);
    }
    diamond(center, y, 10, gold);
    diamond(center, y, 6, ink);
    diamond(center, y, 3, ivory);
}

// Original seven-column lettering for the two lines of the title.
using Glyph = std::array<int, 9>;
constexpr Glyph v{0x77,0x63,0x63,0x63,0x36,0x36,0x1c,0x1c,0x08};
constexpr Glyph i{0x3e,0x1c,0x1c,0x1c,0x1c,0x1c,0x1c,0x1c,0x3e};
constexpr Glyph g{0x1e,0x33,0x61,0x60,0x67,0x63,0x63,0x33,0x1e};
constexpr Glyph l{0x78,0x30,0x30,0x30,0x30,0x30,0x31,0x33,0x7f};
constexpr Glyph a{0x08,0x1c,0x1c,0x16,0x36,0x3e,0x23,0x23,0x77};
constexpr Glyph d{0x7c,0x36,0x33,0x33,0x33,0x33,0x33,0x36,0x7c};
constexpr Glyph o{0x1c,0x36,0x63,0x63,0x63,0x63,0x63,0x36,0x1c};
constexpr Glyph s{0x3f,0x63,0x61,0x70,0x3e,0x07,0x43,0x63,0x7e};
constexpr Glyph r{0x7c,0x36,0x33,0x36,0x3c,0x36,0x33,0x33,0x7b};

void lettering(const auto& glyphs, int y, int pixel, int accent) {
    int x = center - (static_cast<int>(glyphs.size()) * 9 - 2) * pixel / 2;
    const int mark = x + (accent * 9 + 3) * pixel;
    DrawRectangle(mark, y - 2 * pixel, pixel * 2, pixel, ivory);
    DrawRectangle(mark + pixel, y - 3 * pixel, pixel * 2, pixel, ivory);
    for (const auto& glyph : glyphs) {
        for (int row = 0; row < 9; ++row) {
            for (int col = 0; col < 7; ++col) {
                if (glyph[row] & (64 >> col)) {
                    const int left = x + col * pixel, top = y + row * pixel;
                    DrawRectangle(left, top + pixel / 2, pixel, pixel, bronze);
                    DrawRectangle(left, top, pixel, pixel, row < 4 ? ivory : gold);
                }
            }
        }
        x += pixel * 9;
    }
}

void keycap(int x, int y, int width, const char* label) {
    DrawRectangle(x, y, width, 34, muted);
    DrawRectangle(x + 2, y + 2, width - 4, 28, {32, 30, 56, 255});
    centered(label, x + width / 2, y + 6, 20, ivory);
}

void selection(int y) {
    constexpr int left = center - 222;
    DrawRectangle(left, y, 444, 58, highlight);
    for (int offset : {0, 56}) {
        DrawRectangle(left, y + offset, 444, 2, gold);
    }
    for (int x : {left, left + 444}) {
        DrawRectangle(x - 1, y, 2, 58, gold);
        diamond(x, y + 29, 12, gold);
        diamond(x, y + 29, 7, ink);
        diamond(x, y + 29, 4, ivory);
    }
}

void mainMenu(const MenuView& menu) {
    ornament(55, 130);
    lettering(std::array{v, i, g, i, l, i, a}, 100, 8, 3);
    lettering(std::array{d, o, Glyph{}, o, s, s, a, r, i, o}, 200, 6, 6);
    ornament(285, 198);

    constexpr std::array labels{"Iniciar Jogo", "Ranking", "Instruções", "Sair"};
    for (std::size_t index = 0; index < options.size(); ++index) {
        const int y = 323 + 68 * static_cast<int>(index);
        const bool selected = options[index] == menu.selected;
        if (selected) {
            selection(y);
        }
        DrawText(labels[index], 157, y + 13, 30, selected ? ivory : silver);
        if (isLocked(options[index])) {
            const int x = 394;
            const auto tint = selected ? gold : muted;
            DrawRectangle(x, y + 26, 14, 12, tint);
            DrawRectangle(x + 2, y + 19, 10, 8, tint);
            DrawRectangle(x + 5, y + 22, 4, 4, selected ? highlight : ink);
            DrawText("Em breve", x + 24, y + 19, 20, tint);
        }
    }
    if (menu.showUnavailable) {
        centered("Opção ainda indisponível", center, 598, 20, gold);
    }
    keycap(123, 642, 88, "SETAS");
    DrawText("Navegar", 224, 648, 20, silver);
    keycap(346, 642, 86, "ENTER");
    DrawText("Confirmar", 445, 648, 20, silver);
}

void instructions() {
    centered("Instruções", center, 60, 50, ivory);
    ornament(138, 237);
    DrawText("Controles da partida", 76, 177, 30, gold);
    DrawText("Mova-se com WASD ou as setas.", 76, 222, 20, silver);
    DrawText("As armas atacam sozinhas. Esc pausa o jogo.", 76, 253, 20, silver);
    DrawText("A vigília", 76, 306, 30, gold);
    DrawText("Recolha orbes de XP e escolha evoluções.", 76, 351, 20, silver);
    DrawText("Aos 5 minutos, enfrente o chefe. Derrote-o,", 76, 382, 20, silver);
    DrawText("abra o baú e conclua as escolhas para vencer.", 76, 413, 20, silver);
    DrawText("Ranking", 76, 466, 30, gold);
    DrawText("No resultado, escolha Salvar pontuação", 76, 511, 20, silver);
    DrawText("e informe seu nome para entrar no ranking.", 76, 542, 20, silver);
    ornament(596, 237);
    keycap(76, 642, 62, "ESC");
    DrawText("Voltar ao menu", 152, 648, 20, ivory);
    DrawText("Partida em breve", 409, 648, 20, muted);
}

}

void drawMenu(const MenuView& menu) noexcept {
    const int width = GetScreenWidth(), height = GetScreenHeight();
    const float scale = std::min(width / 1280.0f, height / 720.0f);
    if (scale <= 0) {
        return;
    }
    const Vector2 origin{(width - 1280 * scale) / 2, (height - 720 * scale) / 2};
    BeginMode2D({origin, {}, 0, scale});
    drawLandscape();
    if (menu.instructionsOpen) {
        instructions();
    } else {
        mainMenu(menu);
    }
    EndMode2D();
}

}
