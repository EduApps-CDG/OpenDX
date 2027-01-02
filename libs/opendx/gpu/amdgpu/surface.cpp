#include "surface.hpp"
#include <dxgi1_4.h>
#include "../raster_queue.hpp"
#include "../cpu/surface.hpp"
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace odx::gpu {
HRESULT createAmdSurface(int fd, HWND window, unsigned width, unsigned height, std::shared_ptr<Surface>& out) {
    try {
        auto queue = createAmdQueue();
        if (!queue || !queue->initialize(fd)) return DXGI_ERROR_UNSUPPORTED;
        // A noop DRM shim validates setup but cannot execute GPU machine code.
        if (const char* simulation = std::getenv("ODX_SIMULATED_DRM"); simulation && !std::strcmp(simulation, "amdgpu")) {
            std::fprintf(stderr, "OpenDX amdgpu: DRM shim active; pixels use the CPU reference, not GPU execution.\n");
            return createCpuSurface(window, width, height, out);
        }
        return createRasterSurface(std::move(queue), window, width, height, out);
    } catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}
}
