#pragma once

#include "../surface.hpp"

namespace odx::gpu {

/** Checks support for the native Xe textured and depth-tested rendering path. */
bool probeXe(int fd, unsigned& graphicsIp);
/** Opens a private Xe surface presented through the HWND's GTK picture. */
HRESULT createXeSurface(int fd, HWND window, unsigned width, unsigned height,
                        std::shared_ptr<Surface>& output);

} // namespace odx::gpu
