// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>

namespace Core {
  class EventHandler {
  public:
    void handle_events();

    bool is_app_running() const;

  private:
    SDL_Event events = {};
    bool is_running = true;
  };
} // namespace Core
