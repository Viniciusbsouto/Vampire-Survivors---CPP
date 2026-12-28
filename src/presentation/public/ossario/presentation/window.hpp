#ifndef OSSARIO_PRESENTATION_WINDOW_HPP
#define OSSARIO_PRESENTATION_WINDOW_HPP

namespace ossario::presentation {

class Window final {
public:
    Window() noexcept;
    ~Window() noexcept;

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    [[nodiscard]] bool isReady() const noexcept;
    [[nodiscard]] bool shouldClose() const noexcept;
    void drawFrame() const noexcept;

private:
    bool ownsContext_{};
};

}

#endif
