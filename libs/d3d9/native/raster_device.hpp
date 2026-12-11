#pragma once

#include "../device_backend.hpp"
#include "shaders/raster.h"

#include <cstddef>
#include <memory>

namespace d3d9_native {

constexpr size_t rasterIbOffset = 0;
constexpr size_t rasterDescriptorOffset = 4096;
constexpr size_t rasterArgsOffset = 8192;
constexpr size_t rasterCodeOffset = 16384;
constexpr size_t rasterCommandsOffset = 32768;
constexpr size_t rasterColorOffset = (rasterCommandsOffset + sizeof(RasterCommands) + 63) & ~size_t(63);

struct RasterBuffer {
    /** Frees the mapping, virtual address and buffer object in the vendor's release order. */
    public:virtual ~RasterBuffer() = default;
    public:unsigned char* data = nullptr;
    public:uint64_t va = 0;
    public:size_t depthOffset = 0;
};

enum class RasterSubmission { rejected, failed, completed };

class RasterQueue {
    /** Drops the private DRM context and any objects allocated on the render node. */
    public:virtual ~RasterQueue() = default;

    /** Reports whether submission counters describe GPU work. */
    public:virtual bool gpuAccelerated() const { return true; }

    /** Initializes the submission context using the fresh render descriptor borrowed from the device. */
    public:virtual bool initialize(int fd) = 0;

    /** Returns a mapped, GPU-addressable BO populated with the architecture's shader. */
    public:virtual std::unique_ptr<RasterBuffer> allocate(size_t size) = 0;

    /** Launches one ordered shader dispatch and waits for its kernel fence. */
    public:virtual RasterSubmission submit(RasterBuffer&, unsigned groupsX, unsigned groupsY) = 0;
};

/** Creates an OpenDX device using a DRM queue that owns the hardware-specific dispatch. */
HRESULT createRasterDevice(const char* driver, RasterQueue* queue, int adapterFd, D3DDEVTYPE type,
                           HWND focusWindow, DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                           IDirect3DDevice9** output);

/** Creates a windowed software rasterizer without requiring a DRM render node. */
HRESULT createSoftwareRasterDevice(const char* driver, int adapterFd, D3DDEVTYPE type, HWND focusWindow,
                                   DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                                   IDirect3DDevice9** output);

} // namespace d3d9_native
