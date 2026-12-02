#include "platform.hpp"
#include <opendx.h>

/** OpenDX's window creation already accepts client dimensions. */
RECT cubeWindowBounds(UINT width, UINT height) {
    return {0, 0, static_cast<LONG>(width), static_cast<LONG>(height)};
}

/** The OpenDX device drains its render fences on destruction. */
HRESULT finishCubeBenchmark(IDirect3DDevice9&, unsigned) {
    return D3D_OK;
}

/** Bridges the common WinMain entry point to the OpenDX runtime on Linux. */
int main(int argc, char* argv[]) {
    const OpenDX_ApplicationConfig config{.ApplicationId = "org.opendx.D3D9Cube"};
    OpenDX application(argc, argv, WinMain, &config);
    return application.getReturnCode();
}
