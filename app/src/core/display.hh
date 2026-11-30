// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>
#include <cstdint>

namespace Core {
  enum class DisplayStatus : std::uint8_t {
    Ok,
    VideoInitializationError,
    WindowCreationError,
    ContextCreationError,
    DoubleInitializationError
  };

  struct DisplaySizeInPx {
    int width;
    int height;
  };

  class Display {
  public:
    ~Display() noexcept;

    [[nodiscard]]
    DisplayStatus create(const char *title, int width, int height);

    void swap_window() const;
    DisplaySizeInPx get_size_in_px() const;

  private:
    SDL_Window *window = nullptr;
    SDL_GLContext context = nullptr;
  };
} // namespace Core
