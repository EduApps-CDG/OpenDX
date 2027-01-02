#pragma once

#include "../device_backend.hpp"
#include "../../opendx/gpu/raster_queue.hpp"

#include <cstddef>
#include <memory>

namespace d3d9_native {

using odx::gpu::RasterBuffer;
using odx::gpu::RasterQueue;
using odx::gpu::RasterSubmission;
using odx::gpu::rasterIbOffset;
using odx::gpu::rasterDescriptorOffset;
using odx::gpu::rasterArgsOffset;
using odx::gpu::rasterCodeOffset;
using odx::gpu::rasterCommandsOffset;
using odx::gpu::rasterColorOffset;

/** Creates an OpenDX device using a DRM queue that owns the hardware-specific dispatch. */
HRESULT createRasterDevice(const char* driver, RasterQueue* queue, int adapterFd, D3DDEVTYPE type,
                           HWND focusWindow, DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                           IDirect3DDevice9** output);

/** Creates a windowed software rasterizer without requiring a DRM render node. */
HRESULT createSoftwareRasterDevice(const char* driver, int adapterFd, D3DDEVTYPE type, HWND focusWindow,
                                   DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                                   IDirect3DDevice9** output);

} // namespace d3d9_native
