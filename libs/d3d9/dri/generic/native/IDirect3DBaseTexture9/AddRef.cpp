#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DBaseTexture9::AddRef operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3DBaseTexture9::nativeAddRef() {
    return __atomic_add_fetch(&references, 1, __ATOMIC_RELAXED);
}

/** Retains a reference shared by applications and the device's sampler binding. */
ULONG WINAPI IDirect3DBaseTexture9::AddRef() {
    return ODX_DRI_CALL((data->driBaseTexture ? *data->driBaseTexture : odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get()), AddRef);
}
