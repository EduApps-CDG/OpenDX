#pragma once

#include <d3d9.h>

/** Returns whether the windowed Intel swap chain can use this backbuffer format. */
static inline BOOL odx_d3d9_windowed_backbuffer(D3DFORMAT format) {
    return format == D3DFMT_UNKNOWN || format == D3DFMT_X8R8G8B8;
}

/** Validates the format pair once the adapter and hardware HAL have been checked. */
static inline HRESULT odx_d3d9_check_presentation(D3DFORMAT display, D3DFORMAT backbuffer,
                                                  BOOL windowed) {
    return windowed && display == D3DFMT_X8R8G8B8 && odx_d3d9_windowed_backbuffer(backbuffer)
        ? D3D_OK : D3DERR_NOTAVAILABLE;
}
