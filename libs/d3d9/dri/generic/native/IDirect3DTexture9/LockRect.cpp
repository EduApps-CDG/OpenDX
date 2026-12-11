#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DTexture9::LockRect operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DTexture9::nativeLockRect(UINT level, D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags) {
    // Managed storage is CPU-backed and never takes a display-wide lock.
    constexpr DWORD supportedFlags = D3DLOCK_READONLY | D3DLOCK_NOSYSLOCK;
    if (!locked || level != 0 || data->renderTarget || data->locked || (flags & ~supportedFlags)) {
        return D3DERR_INVALIDCALL;
    }
    auto* pixels = data->pixels.data();
    // A full-level lock starts at the first texel; only a caller rectangle needs bounds checks.
    if (rect) {
        if (rect->left < 0 || rect->top < 0 || rect->right > static_cast<LONG>(data->width) ||
            rect->bottom > static_cast<LONG>(data->height) || rect->left >= rect->right || rect->top >= rect->bottom) {
            return D3DERR_INVALIDCALL;
        }
        pixels += size_t(rect->top) * data->width + rect->left;
    }
    locked->Pitch = data->width * sizeof(D3DCOLOR);
    locked->pBits = pixels;
    data->locked = true;
    data->readOnly = (flags & D3DLOCK_READONLY) != 0;
    return D3D_OK;
}

/** Locks level zero with a pitch covering the full texture width. */
HRESULT WINAPI IDirect3DTexture9::LockRect(UINT level, D3DLOCKED_RECT* locked,
                                          const RECT* rect, DWORD flags) {
    return ODX_DRI_CALL((data->driTexture ? *data->driTexture : odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get()), LockRect, level, locked, rect, flags);
}
