#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3D9::Release operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3D9::nativeRelease() {
    const ULONG remaining = __atomic_sub_fetch(&m_cRef, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
}

/** Drops one reference and destroys the Direct3D object at zero. */
export ULONG WINAPI IDirect3D9::Release() {
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), Release);
}
