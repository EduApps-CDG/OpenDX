#include "transport.hpp"
#ifndef OPENDX_WINE
#include "../native/raster_device.hpp"
#endif

/** Creates the windowed i915 device for the render node associated with the selected adapter. */
extern "C" HRESULT odx_create_i915_device(int adapterFd, D3DDEVTYPE type, HWND focusWindow, DWORD behavior,
                                         D3DPRESENT_PARAMETERS* parameters,
                                         IDirect3DDevice9** output) {
    int device = 0;
    HRESULT result = E_NOTIMPL;
    // Match the packet format of this GPU. All other IDs still get a D3D9 device.
    if (getParameter(adapterFd, I915_PARAM_CHIPSET_ID, device)) {
        const auto graphicsIp = odx::gpu::intelGraphicsIp(device);
        // Sandy Bridge uses 32-bit GEM addresses and Gen6 3D commands.
        if (graphicsIp == 600) {
            result = intel::createDevice<I915Transport<true>, intel::Gen6Encoder>(
                adapterFd, type, focusWindow, behavior, parameters, output);
        } else if (odx::gpu::usesGen12RenderPackets(graphicsIp)) {
            result = intel::createDevice<I915Transport<>>(
                adapterFd, type, focusWindow, behavior, parameters, output);
        }
    }
#ifndef OPENDX_WINE
    // A missing or unavailable native path keeps the software rasterizer available.
    if (result == E_NOTIMPL || result == E_FAIL) {
        return d3d9_native::createSoftwareRasterDevice("i915", adapterFd, type, focusWindow,
                                                       behavior, parameters, output);
    }
#endif
    return result;
}
