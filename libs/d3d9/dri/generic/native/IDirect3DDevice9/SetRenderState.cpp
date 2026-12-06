#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetRenderState operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetRenderState(D3DRENDERSTATETYPE state, DWORD value) {
    switch (state) {
        case D3DRS_ALPHABLENDENABLE:
            // Keep the state change on the CPU until a draw consumes it.
            return SetRenderState(state, value);
        case D3DRS_SRCBLEND:
        case D3DRS_SRCBLENDALPHA:
            // Keep the requested source mode so the legacy pair can override the destination at draw time.
            if (!backend || !backend->supportsBlend) return E_NOTIMPL;
            if (value < D3DBLEND_ZERO || value > D3DBLEND_BOTHINVSRCALPHA) return E_NOTIMPL;
            (state == D3DRS_SRCBLEND ? backend->blend.source : backend->blend.alphaSource) = uint8_t(value);
            return D3D_OK;
        case D3DRS_DESTBLEND:
        case D3DRS_DESTBLENDALPHA:
            // The legacy paired factors are source selectors only.
            if (!backend || !backend->supportsBlend) return E_NOTIMPL;
            if (value < D3DBLEND_ZERO || value > D3DBLEND_SRCALPHASAT) return E_NOTIMPL;
            (state == D3DRS_DESTBLEND ? backend->blend.destination : backend->blend.alphaDestination) = uint8_t(value);
            return D3D_OK;
        case D3DRS_BLENDOP:
        case D3DRS_BLENDOPALPHA:
            // Retain the previous operation if the request is invalid.
            if (!backend || !backend->supportsBlend) return E_NOTIMPL;
            if (value < D3DBLENDOP_ADD || value > D3DBLENDOP_MAX) return D3DERR_INVALIDCALL;
            (state == D3DRS_BLENDOP ? backend->blend.operation : backend->blend.alphaOperation) = uint8_t(value);
            return D3D_OK;
        case D3DRS_SEPARATEALPHABLENDENABLE:
            // An XRGB target has no alpha channel to receive the separate blend result.
            if (!backend || !backend->supportsBlend) return E_NOTIMPL;
            backend->blend.separateAlpha = value != 0;
            return D3D_OK;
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
    // The enable flag is CPU shadow state and has the same semantics on both Intel transports.
    if (state == D3DRS_ALPHABLENDENABLE) {
        if (!alphaBlendSupported) return E_NOTIMPL;
        const bool enabled = value != 0;
        // A repeated value leaves the draw state and its cache line untouched.
        if (alphaBlendEnabled != enabled) alphaBlendEnabled = enabled;
        return D3D_OK;
    }
    return dispatchSetRenderState(state, value);
}

/** Dispatches driver-specific state handling outside the CPU-only enable path. */
[[gnu::noinline, gnu::visibility("hidden")]] HRESULT IDirect3DDevice9::dispatchSetRenderState(
    D3DRENDERSTATETYPE state, DWORD value) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetRenderState, state, value);
}
