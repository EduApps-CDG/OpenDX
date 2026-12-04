#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::TestCooperativeLevel operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeTestCooperativeLevel() {
    return owner == std::this_thread::get_id() ?
        (backend ? backend->cooperativeLevel() : D3D_OK) : D3DERR_INVALIDCALL;
}

/** Reports whether the device can be used or reset on the current thread. */
HRESULT WINAPI IDirect3DDevice9::TestCooperativeLevel() {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), TestCooperativeLevel);
}
