#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::Clear operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeClear(DWORD Count, const D3DRECT* pRects, DWORD Flags, D3DCOLOR Color, float Z, DWORD argument5) {
    // Only full clears of the supported attachments can be recorded.
    if (Count != 0 || pRects != nullptr || !Flags || (Flags & ~(D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER))) {
        return E_NOTIMPL;
    }
    // Reject invalid depth requests before queuing any part of a combined clear.
    if ((Flags & D3DCLEAR_ZBUFFER) && (!hasDepth || !(Z >= 0 && Z <= 1))) {
        return D3DERR_INVALIDCALL;
    }
    return backend ? backend->clear(Flags, Color, Z) : E_NOTIMPL;
}

/** Clears the requested full color or depth attachments on the selected backend. */
HRESULT WINAPI IDirect3DDevice9::Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags, D3DCOLOR Color, float Z, DWORD argument5) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Clear, Count, pRects, Flags, Color, Z, argument5);
}
