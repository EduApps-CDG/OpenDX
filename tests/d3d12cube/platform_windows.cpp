#include "platform.hpp"

/** Includes Win32 window decorations in the requested dimensions. */
RECT cube12WindowBounds(UINT width, UINT height) {
    RECT bounds{0, 0, static_cast<LONG>(width), static_cast<LONG>(height)};
    AdjustWindowRect(&bounds, WS_OVERLAPPEDWINDOW, FALSE);
    return bounds;
}
