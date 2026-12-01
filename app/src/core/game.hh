// SPDX-License-Identifier: MIT

#pragma once

#include "./display.hh"

namespace Core::Game {
  bool create(DisplaySizeInPx display_size);
  bool update(float delta);
  void destroy();
} // namespace Core::Game
