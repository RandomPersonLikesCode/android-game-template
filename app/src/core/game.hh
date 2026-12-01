// SPDX-License-Identifier: MIT

#pragma once

#include "./display.hh"

namespace Core::Game {
  // THis can be in a namespace, class, whatever, depends on your needs
  bool create(DisplaySizeInPx display_size);
  bool update(float delta);
  void destroy();
} // namespace Core::Game
