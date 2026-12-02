#include "platform.hpp"
#include "../win_gpu_benchmark.hpp"

/** Includes native Win32 decorations in the requested client dimensions. */
RECT cubeWindowBounds(UINT width, UINT height) {
    RECT bounds{0, 0, static_cast<LONG>(width), static_cast<LONG>(height)};
    AdjustWindowRect(&bounds, WS_OVERLAPPEDWINDOW, FALSE);
    return bounds;
}

/** Uses a Direct3D event query to verify completion on Windows or DXVK. */
HRESULT finishCubeBenchmark(IDirect3DDevice9& device, unsigned frames) {
    return verifyGpuCompletion(device, frames);
}
