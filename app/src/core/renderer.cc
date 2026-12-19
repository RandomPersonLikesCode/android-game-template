// SPDX-License-Identifier: MIT

#include "./renderer.hh"

#include "../platform/display.hh"

#include <GLES3/gl32.h>

namespace Core::Renderer {
  void create() {
    auto window_size = Platform::Display::get_dimension_in_px();

    glViewport(0, 0, window_size.width, window_size.height);
    glClearColor(0.0F, 0.0F, 1.0F, 1.0F);
  }

  void render() { glClear(GL_COLOR_BUFFER_BIT); }
} // namespace Core::Renderer
