#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::Present operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativePresent(const RECT* pSourceRect, const RECT* pDestRect, HWND hDestWindowOverride, const void* pDirtyRegion) {
    if (inScene) {
        return D3DERR_INVALIDCALL;
    }
    HWND window = hDestWindowOverride ? hDestWindowOverride : hFocusWindow;
    if (!backend) {
        return window ? S_OK : E_FAIL;
    }
    if (pSourceRect || pDestRect || pDirtyRegion) {
        return E_NOTIMPL;
    }
    return backend->present(window);
}

/** Submits the recorded frame to the device's window outside an active scene. */
HRESULT WINAPI IDirect3DDevice9::Present(const RECT* pSourceRect, const RECT* pDestRect,
                                         HWND hDestWindowOverride, const void* pDirtyRegion) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Present, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}
