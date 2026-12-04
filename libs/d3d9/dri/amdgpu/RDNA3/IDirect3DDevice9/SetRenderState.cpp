// OpenDX DRI stub generator SHA-256: b5bd5eefebd532f822505917143d32b2b9e64882510b4154dd7f2916dfbcb22c
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
