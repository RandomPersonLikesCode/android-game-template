// SPDX-License-Identifier: MIT

#include "../core/display.hh"
#include "../core/event_handler.hh"

#include <GLES3/gl32.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

auto main(int argc, char **argv) -> int {
  Core::Display primary_display = {};

  if (auto error = primary_display.create("Game Template", 800, 500);
      error != Core::DisplayStatus::Ok) {
    SDL_Log("Display error: %d", static_cast<int>(error));

    primary_display.destroy();
    return 1;
  }

  Core::EventHandler event_handler = {};

  {
    Core::DisplaySizeInPx dp_size = primary_display.get_size_in_px();
    glViewport(0, 0, dp_size.width, dp_size.height);
  }

  glClearColor(1.0F, 0.0F, 1.0F, 1.0F);

  while (event_handler.is_app_running()) {
    event_handler.handle_events();

    glClear(GL_COLOR_BUFFER_BIT);

    primary_display.swap_window();
  }

  primary_display.destroy();
  return 0;
}
