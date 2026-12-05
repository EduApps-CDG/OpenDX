#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DTexture9::LockRect operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DTexture9::nativeLockRect(UINT level, D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags) {
    // Keep only the supported level and access modes.
    if (!locked || level != 0 || data->renderTarget || data->locked || (flags & ~D3DLOCK_READONLY)) {
        return D3DERR_INVALIDCALL;
    }
    const auto width = static_cast<LONG>(data->width);
    const auto height = static_cast<LONG>(data->height);
    const RECT region = rect ? *rect : RECT{0, 0, width, height};
    // Reject empty or out-of-bounds regions before computing a pointer.
    if (region.left < 0 || region.top < 0 || region.right > width || region.bottom > height ||
        region.left >= region.right || region.top >= region.bottom) {
        return D3DERR_INVALIDCALL;
    }
    locked->Pitch = width * sizeof(D3DCOLOR);
    locked->pBits = data->pixels.data() + size_t(region.top) * width + region.left;
    data->locked = true;
    data->readOnly = (flags & D3DLOCK_READONLY) != 0;
    return D3D_OK;
}

/** Locks level zero with a pitch covering the full texture width. */
HRESULT WINAPI IDirect3DTexture9::LockRect(UINT level, D3DLOCKED_RECT* locked,
                                          const RECT* rect, DWORD flags) {
    return ODX_DRI_CALL((data->driTexture ? *data->driTexture : odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get()), LockRect, level, locked, rect, flags);
}
