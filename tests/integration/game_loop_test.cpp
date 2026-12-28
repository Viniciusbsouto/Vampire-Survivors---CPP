#include "game_loop.hpp"
#include "ossario/presentation/window.hpp"

#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <span>
#include <string>
#include <vector>

namespace {

using namespace std::chrono_literals;
using ossario::presentation::FrameInput;

struct Frame {
    std::chrono::milliseconds delta;
    FrameInput input;
};

struct ScriptedWindow {
    std::span<const Frame> frames;
    std::chrono::steady_clock::time_point& time;
    std::string& trace;

    FrameInput readInput() {
        trace += 'I';
        if (frames.empty()) {
            std::cerr << "Unexpected input read after close\n";
            std::exit(EXIT_FAILURE);
        }
        const auto frame = frames.front();
        frames = frames.subspan(1);
        time += frame.delta;
        return frame.input;
    }

    void drawFrame(const ossario::presentation::MenuView&) const { trace += "D "; }
};

constexpr FrameInput focused{.focused = true};
constexpr FrameInput escape{.focused = true, .actions = {ossario::presentation::Action::back}, .count = 1};
constexpr Frame closeFrame{1s, {.closeRequested = true, .focused = true, .actions = {ossario::presentation::Action::back}, .count = 1}};

bool checkLoop(std::span<const Frame> script, const std::string& expectedTrace,
               const std::vector<std::uint64_t>& expectedRequests, std::uint64_t limitedFrames) {
    std::chrono::steady_clock::time_point time{};
    std::string trace;
    ScriptedWindow window{script, time, trace};
    std::vector<std::uint64_t> requests;
    const auto result = ossario::application::runLoop(
        window, [&] { return time; },
        [&](std::uint64_t count) {
            trace += 'U';
            requests.push_back(count);
        });
    if (trace != expectedTrace || requests != expectedRequests || !window.frames.empty() ||
        result.frames != script.size() - 1 || result.limitedFrames != limitedFrames) {
        std::cerr << "Expected " << expectedTrace << ", got " << trace
                  << " with " << requests.size() << " steps and " << result.limitedFrames
                  << " limited frames. Requests by step:";
        for (const auto count : requests) {
            std::cerr << ' ' << count;
        }
        std::cerr << '\n';
        return false;
    }
    return true;
}

}

int main() {
    const Frame immediate[]{closeFrame};
    const Frame pending[]{{8ms, escape}, closeFrame};
    const Frame actions[]{{0ms, escape}, {8ms, escape}, {42ms, focused}, {17ms, escape}, closeFrame};
    const Frame stalled[]{{2s, escape}, {0ms, focused}, closeFrame};
    const Frame focus[]{{15ms, escape}, {1s, {}}, {1s, focused}, {2ms, focused}, {15ms, focused}, closeFrame};
    if (!checkLoop(immediate, "I", {}, 0) ||
        !checkLoop(pending, "ID I", {}, 0) ||
        !checkLoop(actions, "ID ID IUUUD IUD I", {2, 0, 0, 1}, 0) ||
        !checkLoop(stalled, "IUUUUUUD ID I", {1, 0, 0, 0, 0, 0}, 1) ||
        !checkLoop(focus, "ID ID ID ID IUD I", {0}, 0)) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
