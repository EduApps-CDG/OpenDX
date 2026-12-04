#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DTexture9::UnlockRect operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DTexture9::nativeUnlockRect(UINT level) {
    // Match the active lock rather than advancing the revision on a stray unlock.
    if (level != 0 || !data->locked) {
        return D3DERR_INVALIDCALL;
    }
    data->locked = false;
    data->revision += !data->readOnly;
    return D3D_OK;
}

/** Makes written texels visible to subsequent draws. */
HRESULT WINAPI IDirect3DTexture9::UnlockRect(UINT level) {
    return ODX_DRI_CALL((data->driTexture ? *data->driTexture : odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get()), UnlockRect, level);
}
