#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DBaseTexture9::Release operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3DBaseTexture9::nativeRelease() {
    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    // All currently supported textures are concrete 2D textures.
    if (!remaining) {
        delete static_cast<IDirect3DTexture9*>(this);
    }
    return remaining;
}

/** Deletes the underlying 2D texture once no reference remains. */
ULONG WINAPI IDirect3DBaseTexture9::Release() {
    return ODX_DRI_CALL((data->driBaseTexture ? *data->driBaseTexture : odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get()), Release);
}
