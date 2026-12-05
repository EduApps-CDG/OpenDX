#pragma once

#include <d3d9.h>

/** Describes the single surface level of a successfully created 2D texture. */
static inline void odx_d3d9_describe_texture(D3DSURFACE_DESC* output, D3DFORMAT format, DWORD usage,
                                             D3DPOOL pool, UINT width, UINT height) {
    const D3DSURFACE_DESC description = {
        format, D3DRTYPE_SURFACE, (uint32_t)usage, pool, D3DMULTISAMPLE_NONE, 0, width, height
    };
    *output = description;
}
