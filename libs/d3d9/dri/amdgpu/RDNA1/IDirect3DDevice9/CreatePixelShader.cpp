// OpenDX DRI stub generator SHA-256: ac76ec6b6acd210d3888f809b4e5aa7953be1c42630431395eb6d9578b3ff235
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::CreatePixelShader(receiver, tokens, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
