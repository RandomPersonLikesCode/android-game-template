// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>

namespace Core {
  // Can be extended to use Observer, or whatever you prefer
  class EventHandler {
  public:
    void handle_events();

    bool is_app_running() const;

  private:
    SDL_Event events = {};
    bool is_running = true;
  };
} // namespace Core
