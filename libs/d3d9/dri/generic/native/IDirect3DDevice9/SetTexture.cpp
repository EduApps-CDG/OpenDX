#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetTexture operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetTexture(DWORD stage, IDirect3DBaseTexture9* next) {
    // A texture may be used only with the device that created it.
    if (stage != 0 || (next && next->data->owner != resourceOwner)) {
        return D3DERR_INVALIDCALL;
    }
    // Retain first in case the application rebinds the currently selected texture.
    if (next) {
        next->AddRef();
    }
    // Drop the device's reference to the prior selection.
    if (texture) {
        texture->Release();
    }
    texture = next;
    return D3D_OK;
}

/** Updates sampler zero, preserving an input reference through rebinding. */
HRESULT WINAPI IDirect3DDevice9::SetTexture(DWORD stage, IDirect3DBaseTexture9* next) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTexture, stage, next);
}
