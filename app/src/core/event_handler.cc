// SPDX-License-Identifier: MIT

#include "./event_handler.hh"

#include <SDL3/SDL.h>

namespace Core {
  void EventHandler::handle_events() {
    while (SDL_PollEvent(&events)) {
      switch (events.type) {
        case SDL_EVENT_QUIT:
          is_running = false;
      }
    }
  }

  bool EventHandler::is_app_running() const { return is_running; }
} // namespace Core
