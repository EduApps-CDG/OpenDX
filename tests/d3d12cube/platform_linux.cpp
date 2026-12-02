#include "platform.hpp"

#include <opendx.h>

/** OpenDX's Win32 window shim accepts client dimensions directly. */
RECT cube12WindowBounds(UINT width, UINT height) {
    return {0, 0, static_cast<LONG>(width), static_cast<LONG>(height)};
}

/** Runs the common WinMain using OpenDX's window and render-node runtime. */
int main(int argc, char* argv[]) {
    const OpenDX_ApplicationConfig config{.ApplicationId = "org.opendx.D3D12Cube"};
    OpenDX application(argc, argv, WinMain, &config);
    return application.getReturnCode();
}
