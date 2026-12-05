#pragma once

#include <stdint.h>
#include <d3d9.h>

/** Accepts a nonempty viewport entirely within the target, including a collapsed depth range. */
static inline BOOL odx_d3d9_valid_viewport(const D3DVIEWPORT9* viewport, UINT width, UINT height) {
    // Widen before adding so large unsigned viewports cannot wrap back inside the target.
    return viewport && viewport->Width && viewport->Height &&
        (uint64_t)viewport->X + viewport->Width <= width &&
        (uint64_t)viewport->Y + viewport->Height <= height &&
        viewport->MinZ >= 0.0f && viewport->MaxZ <= 1.0f && viewport->MinZ <= viewport->MaxZ;
}
