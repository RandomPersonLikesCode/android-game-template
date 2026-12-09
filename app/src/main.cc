// SPDX-License-Identifier: MIT

#include "./core/display.hh"
#include "./core/event_handler.hh"
#include "./core/renderer.hh"

#include <GLES3/gl32.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

/*
 * TODO: if needed, split it into more proper one:
 *  Platform: Display, Logging, and InputHandler
 *  Core: Renderer, OpenGL stuff, physics
 */

auto main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) -> int {
  if (!Core::Display::Create("Game Template", 800, 600)) {
    SDL_Log("Failed to create display");

    Core::Display::Destroy();
    return 1;
  }

  Core::Renderer::Create(Core::Display::GetSizeInPx());

  while (Core::EventHandler::IsAppRunning()) {
    Core::EventHandler::HandleEvents();

    Core::Renderer::Render();

    Core::Display::SwapWindow();
  }

  Core::Display::Destroy();
  return 0;
}
