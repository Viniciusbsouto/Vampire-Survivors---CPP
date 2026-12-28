#include "menu_draw.hpp"

#include <raylib.h>

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace ossario::presentation {
namespace {

// The illustration uses a 320 x 180 grid. All coordinates are in art pixels.
void block(int x, int y, int w, int h, unsigned int rgb, unsigned char alpha = 255) {
    // Clouds and mist may extend past the artwork into the letterbox margins.
    const int left = std::max(x, 0), top = std::max(y, 0);
    const int right = std::min(x + w, 320), bottom = std::min(y + h, 180);
    if (left < right && top < bottom) {
        DrawRectangle(left * 4, top * 4, (right - left) * 4, (bottom - top) * 4,
                      GetColor((rgb << 8) | alpha));
    }
}

void disc(int x, int y, int radius, unsigned int color, unsigned char alpha = 255) {
    for (int row = -radius; row <= radius; ++row) {
        const int half = static_cast<int>(std::sqrt(radius * radius - row * row));
        block(x - half, y + row, 2 * half + 1, 1, color, alpha);
    }
}

// Repeatable sky and stone details, independent of the game's future random stream.
struct Detail {
    std::uint32_t seed{73};
    int next(int range) {
        seed = seed * 1664525u + 1013904223u;
        return static_cast<int>((seed >> 8) % range);
    }
};

void sky(Detail& detail) {
    for (int y = 0; y < 128; ++y) {
        block(0, y, 320, 1, 0x101433 + (y / 4) * 0x030204);
    }
    for (int i = 0; i < 180; ++i) {
        const int x = detail.next(320);
        const int y = detail.next(84);
        block(x, y, 1, 1, 0xffebce, 55 + detail.next(190));
        if (i % 13 == 0) {
            block(x - 1, y, 3, 1, 0xffe4ac, 120);
            block(x, y - 2, 1, 5, 0xffe4ac, 110);
        }
    }
    constexpr int x = 241, y = 54;
    for (int radius : {53, 46, 40, 37, 35}) {
        disc(x, y, radius, 0xffaf96, 24);
    }
    disc(x, y, 33, 0xffdda0);
    disc(x, y - 1, 32, 0xfff0c3);
    for (int i = 0; i < 54; ++i) {
        const int dx = detail.next(55) - 27, dy = detail.next(55) - 27;
        if (dx * dx + dy * dy < 730) {
            disc(x + dx, y + dy, 1 + detail.next(4), 0xe1a573, 40);
        }
    }
    for (int i = 0; i < 25; ++i) {
        const int cx = 130 + detail.next(200), cy = 28 + detail.next(70);
        if (cx > 208 && cx < 276 && cy < 67) {
            continue;
        }
        for (int j = 0; j < 7; ++j) {
            block(cx - detail.next(32), cy + detail.next(6), 10 + detail.next(29),
                  1 + detail.next(3), j == 0 ? 0xf0b8bb : 0x484680, j == 0 ? 90 : 130);
        }
    }
}

constexpr unsigned int stone = 0x161532, shadow = 0x0c0d22, edge = 0x484270;

void lancet(int x, int y, int height) {
    block(x - 2, y, 5, height + 1, shadow);
    block(x, y - 2, 1, height, 0xffdc87);
    block(x - 1, y, 3, height - 1, 0xd47549);
    block(x, y, 1, height - 2, 0xffdf90);
    block(x - 1, y + 3, 3, 1, stone);
}

void spire(int x, int top, int width, int roof) {
    const int base = top + roof;
    block(x - width, base, width * 2 + 1, 117 - base, stone);
    block(x + 1, base, width, 117 - base, shadow);
    block(x - width, base, 1, 117 - base, edge);
    block(x, top - 6, 1, 8, shadow);
    block(x - 2, top - 4, 5, 1, shadow);
    for (int i = 0; i < roof; ++i) {
        const int half = i * (width + 1) / roof;
        block(x - half, top + i, half * 2 + 1, 1, shadow);
        block(x - half, top + i, 1, 1, edge);
    }
    for (int y : {base, base + 16}) {
        block(x - width - 1, y, width * 2 + 3, 3, shadow);
        block(x - width - 1, y, width * 2 + 3, 1, edge);
    }
    lancet(x, base + 6, 8);
    if (width >= 6) {
        lancet(x - 4, base + 7, 7);
        lancet(x + 4, base + 7, 7);
        lancet(x, base + 24, 11);
    }
}

void abbey() {
    spire(274, 46, 5, 25);
    spire(256, 17, 8, 33);
    spire(236, 41, 5, 24);
    spire(213, 63, 4, 18);
    block(220, 83, 47, 34, stone);
    for (int i = 0; i < 22; ++i) {
        block(242 - i, 63 + i, 2 * i + 1, 1, shadow);
        block(242 - i, 63 + i, 2, 1, edge);
        block(242 + i, 63 + i, 2, 1, 0x30294d);
    }
    disc(242, 86, 9, shadow);
    disc(242, 86, 7, 0xd48256);
    disc(242, 86, 5, 0xffcc75);
    for (int d = -5; d <= 5; ++d) {
        block(242 + d, 86 + d, 1, 1, stone);
        block(242 + d, 86 - d, 1, 1, stone);
    }
    block(235, 86, 15, 1, stone);
    block(242, 79, 1, 15, stone);
    disc(242, 86, 2, 0xffedaa);
    for (int x = 232; x <= 252; x += 5) {
        lancet(x, 100, 13);
    }
    spire(224, 48, 6, 31);
    spire(262, 58, 5, 23);
}

void cemetery(Detail& detail) {
    for (int x = 150; x < 320; ++x) {
        const int y = 116 + std::max(0, 208 - x) / 2 + detail.next(4);
        block(x, y, 1, 180 - y, 0x171630);
        block(x, y, 1, detail.next(11) + 1, 0x28244a);
    }
    for (int i = 0; i < 65; ++i) {
        block(151 + detail.next(169), 124 + detail.next(26), 6 + detail.next(39),
              1 + detail.next(3), 0x8275bc, 38);
    }
    for (int x = 146; x < 320; x += 5) {
        const int y = 145 - std::abs(x - 235) / 6;
        block(x, y, 1, 22, shadow);
        block(x - 1, y + 2, 3, 2, shadow);
        block(x, y + 7, 5, 1, shadow);
        block(x, y + 12, 5, 1, shadow);
    }
    constexpr auto ink = 0x08091a;
    for (int x = 133; x < 320; ++x) {
        const int y = 164 - std::abs(x - 234) / 6 - detail.next(6);
        block(x, y, 1, 180 - y, ink);
    }
    for (int x : {162, 194, 218, 272, 300}) {
        const int y = 139 - std::abs(x - 230) / 3;
        block(x - 2, y, 5, 166 - y, ink);
        block(x - 9, y + 7, 19, 5, ink);
        block(x - 2, y, 5, 1, edge);
        block(x - 9, y + 7, 7, 1, edge);
        block(x + 3, y + 7, 7, 1, edge);
        block(x - 6, y + 27, 13, 10, ink);
    }
    for (int i = 0; i < 62; ++i) {
        const int x = 142 + detail.next(178), y = 109 + detail.next(68);
        block(x - 1, y - 1, 3, 3, 0xff8646, 32);
        block(x, y, 1, 1, 0xffca79, 70 + detail.next(185));
    }
}

}

void drawLandscape() noexcept {
    Detail detail;
    sky(detail);
    for (int layer = 0; layer < 2; ++layer) {
        int height = 0;
        for (int x = 134; x < 320; ++x) {
            height = std::clamp(height + detail.next(5) - 2, -13, 12);
            const int y = 97 + layer * 13 + height;
            block(x, y, 1, 180 - y, layer ? 0x342e60 : 0x554d86);
        }
    }
    abbey();
    cemetery(detail);
    for (int x = 0; x < 211; ++x) {
        block(x, 0, 1, 180, 0x09091b, std::min(255, (211 - x) * 3));
    }
}

}
