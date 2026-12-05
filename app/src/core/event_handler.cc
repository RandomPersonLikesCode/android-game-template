// SPDX-License-Identifier: MIT

#include "./event_handler.hh"

#include <SDL3/SDL.h>

namespace Core {
  auto EventHandler::handle_events() -> void {
    while (SDL_PollEvent(&events)) {
      switch (events.type) {
        case SDL_EVENT_QUIT:
          is_running = false;

          break;
        case SDL_EVENT_KEY_DOWN:
          if (events.key.scancode == SDL_SCANCODE_AC_BACK) {
            is_running = false;
          }

          break;
        default:
          break;
      }
    }
  }

  auto EventHandler::is_app_running() const -> bool { return is_running; }
} // namespace Core
