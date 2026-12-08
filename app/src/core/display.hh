// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>
#include <cstdint>

namespace Core::Display {
  enum class ReturnStatus : std::uint8_t {
    OK,
    VIDEO_INITIALIZATION_ERROR,
    WINDOW_CREATION_ERROR,
    CONTEXT_CREATION_ERROR
  };

  struct SizeInPx {
    int width;
    int height;
  };

  [[nodiscard]]
  auto Create(const char *title, int width, int height) -> ReturnStatus;
  auto Destroy() -> void;

  auto SwapWindow() -> void;
  auto GetSizeInPx() -> SizeInPx;
} // namespace Core::Display
