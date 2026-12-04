#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetTextureStageState operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value) {
    // The native fixed-function sampler only consumes one stage.
    if (stage != 0 || !backend || !backend->supportsTextures()) {
        return E_NOTIMPL;
    }
    // XYZ/TEX1 carries no diffuse color, so modulating by its implicit white is equivalent
    // to selecting the sampled texture. Both operations use the same native shader.
    switch (state) {
        case D3DTSS_COLOROP:
            return value == D3DTOP_SELECTARG1 || value == D3DTOP_MODULATE ? D3D_OK : E_NOTIMPL;
        case D3DTSS_COLORARG1:
            return value == D3DTA_TEXTURE ? D3D_OK : E_NOTIMPL;
        default:
            return E_NOTIMPL;
    }
}

/** Accepts the fixed-function stage's supported texture color operations. */
HRESULT WINAPI IDirect3DDevice9::SetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTextureStageState, stage, state, value);
}
