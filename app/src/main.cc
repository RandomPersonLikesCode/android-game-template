// SPDX-License-Identifier: MIT

#include "./core/renderer.hh"
#include "./platform/display.hh"
#include "./platform/event_handler.hh"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

/*
 * TODO: if needed, split it into more proper one:
 *  Platform: Display, Logging, and EventHandler
 *  Core: Renderer, OpenGL stuff, Physics, ECS
 */

int main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) {
  if (!Platform::Display::create("Game Template", 800, 600)) {
    SDL_Log("Failed to create display");

    Platform::Display::destroy();
    return 1;
  }

  Core::Renderer::create();

  while (Platform::EventHandler::is_running()) {
    Platform::EventHandler::handle_events();

    Core::Renderer::render();

    Platform::Display::swap_window();
  }

  Platform::Display::destroy();
  return 0;
}
