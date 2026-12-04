#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetTransform operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix) {
    // Reject a missing matrix before selecting the state.
    if (!matrix) {
        return D3DERR_INVALIDCALL;
    }
    switch (state) {
        case D3DTS_WORLD: transforms[0] = *matrix; break;
        case D3DTS_VIEW: transforms[1] = *matrix; break;
        case D3DTS_PROJECTION: transforms[2] = *matrix; break;
        default: return D3DERR_INVALIDCALL;
    }
    return D3D_OK;
}

/** Updates one fixed-function matrix without changing the other transforms. */
HRESULT WINAPI IDirect3DDevice9::SetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTransform, state, matrix);
}
