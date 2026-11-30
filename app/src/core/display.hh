// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>
#include <cstdint>

namespace Core {
  enum class DisplayError : std::uint8_t {
    Ok,
    VideoInitializationError,
    WindowCreationError,
    ContextCreationError,
    DoubleInitializationError
  };

  struct DisplaySizeInPx {
    int width{};
    int height{};
  };

  class Display {
  public:
    ~Display() noexcept;

    [[nodiscard]]
    auto create(const char *title, int width, int height) -> DisplayError;

    auto swap_window() const -> void;
    auto get_size_in_px() const -> DisplaySizeInPx;

  private:
    SDL_Window *window{};
    SDL_GLContext context{};
  };
} // namespace Core
