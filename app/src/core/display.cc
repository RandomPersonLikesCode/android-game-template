// SPDX-License-Identifier: MIT

#include "./display.hh"

#include <SDL3/SDL.h>
#include <SDL3/SDL_assert.h>

namespace Core {
  [[nodiscard]]
  auto Display::create(const char *title, int width, int height)
      -> DisplayStatus {
    // Avoid double init
    // When window/context is not nullptr in the second
    // call, it evaluates to false
    SDL_assert((window == nullptr || context == nullptr) &&
               "display is double-initialized");

    SDL_SetHint(SDL_HINT_ANDROID_TRAP_BACK_BUTTON, "1");
    SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight");

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,
                        SDL_GL_CONTEXT_PROFILE_ES);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 2);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);

    if (!SDL_Init(SDL_INIT_VIDEO)) {
      return DisplayStatus::VideoInitializationError;
    }

    window = SDL_CreateWindow(title, width, height,
                              SDL_WINDOW_FULLSCREEN | SDL_WINDOW_OPENGL);

    if (window == nullptr) {
      return DisplayStatus::WindowCreationError;
    }

    context = SDL_GL_CreateContext(window);

    if (context == nullptr) {
      return DisplayStatus::ContextCreationError;
    }

    SDL_GL_MakeCurrent(window, context);
    SDL_GL_SetSwapInterval(1); // VSync

    return DisplayStatus::Ok;
  }

  auto Display::destroy() -> void {
    SDL_GL_MakeCurrent(nullptr, nullptr);
    SDL_GL_DestroyContext(context);
    SDL_DestroyWindow(window);
    SDL_Quit();
  }

  auto Display::swap_window() const -> void { SDL_GL_SwapWindow(window); }

  auto Display::get_size_in_px() const -> DisplaySizeInPx {
    int width = 0;
    int height = 0;

    SDL_GetWindowSizeInPixels(window, &width, &height);

    return {
      .width = width,
      .height = height,
    };
  }
} // namespace Core
