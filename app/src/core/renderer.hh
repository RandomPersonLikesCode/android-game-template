// SPDX-License-Identifier: MIT

#pragma once

#include "./display.hh"

namespace Core::Renderer {
  auto Create(Display::SizeInPx window_size) -> void;
  auto Render() -> void;
} // namespace Core::Renderer
