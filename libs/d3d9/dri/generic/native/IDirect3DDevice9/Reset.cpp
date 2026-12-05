#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::Reset operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeReset(D3DPRESENT_PARAMETERS* parameters) {
    if (!parameters || inScene || __atomic_load_n(&backbufferReferences, __ATOMIC_RELAXED) ||
        owner != std::this_thread::get_id()) {
        return D3DERR_INVALIDCALL;
    }
    if (!backend) {
        return E_NOTIMPL;
    }
    UINT width = 0;
    UINT height = 0;
    const HRESULT result = backend->reset(hFocusWindow, *parameters, width, height);
    if (SUCCEEDED(result)) {
        resetRenderState(width, height, parameters->EnableAutoDepthStencil);
        parameters->BackBufferWidth = 0;
        parameters->BackBufferHeight = 0;
        parameters->BackBufferCount = 0;
        if (parameters->Windowed) {
            parameters->BackBufferFormat = D3DFMT_UNKNOWN;
        }
    }
    return result;
}

/** Changes the backbuffer and clears the device state on a successful reset. */
HRESULT WINAPI IDirect3DDevice9::Reset(D3DPRESENT_PARAMETERS* parameters) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Reset, parameters);
}
