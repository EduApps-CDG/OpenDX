#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetRenderState operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetRenderState(D3DRENDERSTATETYPE state, DWORD value) {
    switch (state) {
        case D3DRS_LIGHTING:
            lighting = value != 0;
            return D3D_OK;
        case D3DRS_CULLMODE:
            // Direct3D specifies which winding is discarded.
            if (value < D3DCULL_NONE || value > D3DCULL_CCW) {
                return D3DERR_INVALIDCALL;
            }
            cullMode = static_cast<D3DCULL>(value);
            return D3D_OK;
        case D3DRS_ZENABLE:
            // Only the standard Z mode is supported with the managed depth surface.
            if (value > 1 || (value != 0 && !hasDepth)) {
                return D3DERR_INVALIDCALL;
            }
            depthEnabled = value != 0;
            return D3D_OK;
        default:
            return E_NOTIMPL;
    }
}

/** Updates supported render state, rejecting values the device cannot use. */
HRESULT WINAPI IDirect3DDevice9::SetRenderState(D3DRENDERSTATETYPE state, DWORD value) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetRenderState, state, value);
}
