// OpenDX DRI stub generator SHA-256: 33269b604ec47d93c1f14d7dd8d34a5cd561a5e2aae4251adafe2de7edfa4d38
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
