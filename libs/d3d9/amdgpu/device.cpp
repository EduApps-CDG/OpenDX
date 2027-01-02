#include "../native/raster_device.hpp"
/** Exposes the shared AMD queue through the existing Direct3D9 factory. */
extern "C" HRESULT odx_create_amdgpu_device(int fd, D3DDEVTYPE type, HWND window, DWORD behavior,
                                            D3DPRESENT_PARAMETERS* pp, IDirect3DDevice9** output) {
    // The shared queue factory may allocate; never unwind through the exported C entry point.
    try {
        return d3d9_native::createRasterDevice("amdgpu", odx::gpu::createAmdQueue().release(), fd, type, window, behavior, pp, output);
    } catch (const std::bad_alloc&) {
        if (output) *output = nullptr;
        return E_OUTOFMEMORY;
    }
}
