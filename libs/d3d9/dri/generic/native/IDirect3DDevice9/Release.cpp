#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::Release operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3DDevice9::nativeRelease() {
    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
}

/** Frees the device and its native resources when the last reference is released. */
ULONG WINAPI IDirect3DDevice9::Release() {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Release);
}
