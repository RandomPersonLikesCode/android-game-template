// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>

namespace Platform::EventHandler {
  // Can be extended to use Observer, or whatever you prefer
  auto HandleEvents() -> void;
  auto IsAppRunning() -> bool;

} // namespace Platform::EventHandler
