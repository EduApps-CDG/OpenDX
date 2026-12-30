// OpenDX DRI stub generator SHA-256: 14a437410eb09202ced6c1bcab68d51d6481fe9b4ce773891eea290a2edcac57
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
