#pragma once

#ifdef OPENDX_WINE
#include <cstdint>

namespace odx::wine {

/** Describes Wine's X11 window and the drawable's client-area offset. */
struct X11Window {
    uint32_t xid = 0;
    int32_t offsetX = 0;
    int32_t offsetY = 0;
};

/** Borrows a PE-addressable pixel buffer only for the active Present call. */
struct Frame {
    void* pixels = nullptr;
    uint32_t width = 0;
    uint32_t height = 0;
    X11Window x11;
    bool direct = false;
};

}
#endif
