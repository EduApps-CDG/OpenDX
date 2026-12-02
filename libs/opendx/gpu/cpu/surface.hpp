#pragma once

#include "../surface.hpp"

namespace odx::gpu {

/** Opens the portable raster surface and its GTK presenter. */
HRESULT createCpuSurface(HWND, unsigned width, unsigned height, std::shared_ptr<Surface>&);

} // namespace odx::gpu
