// OpenDX DRI stub generator SHA-256: cafa1344560596ffc1c24fd6415641ed97ef0cfa472f411356c731108d230df0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
