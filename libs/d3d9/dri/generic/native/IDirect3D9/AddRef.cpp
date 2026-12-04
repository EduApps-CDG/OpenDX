#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3D9::AddRef operation. */
[[gnu::visibility("hidden")]] ULONG WINAPI IDirect3D9::nativeAddRef() {
    return __atomic_add_fetch(&m_cRef, 1, __ATOMIC_RELAXED);
}

/** Increments the Direct3D object reference count. */
export ULONG WINAPI IDirect3D9::AddRef() {
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), AddRef);
}
