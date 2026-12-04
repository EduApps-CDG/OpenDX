#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::AddRef operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3DDevice9::nativeAddRef() {
    return __atomic_add_fetch(&references, 1, __ATOMIC_RELAXED);
}

/** Increments the number of references to the device. */
ULONG WINAPI IDirect3DDevice9::AddRef() {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), AddRef);
}
