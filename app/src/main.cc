// SPDX-License-Identifier: MIT

#include "./core/display.hh"
#include "./core/event_handler.hh"

#include <GLES3/gl32.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

auto main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) -> int {
  if (auto error = Core::Display::Create("Game Template", 800, 600);
      error != Core::Display::ReturnStatus::OK) {
    SDL_Log("Display error: %d", static_cast<int>(error));

    Core::Display::Destroy();
    return 1;
  }

  {
    auto dp_size = Core::Display::GetSizeInPx();
    glViewport(0, 0, dp_size.width, dp_size.height);
  }

  glClearColor(0.0F, 0.0F, 1.0F, 1.0F);

  while (Core::EventHandler::IsAppRunning()) {
    Core::EventHandler::HandleEvents();

    glClear(GL_COLOR_BUFFER_BIT);

    Core::Display::SwapWindow();
  }

  Core::Display::Destroy();
  return 0;
}
