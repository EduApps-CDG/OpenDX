// OpenDX DRI stub generator SHA-256: d2d498794c2ce826502c3c16ffff0cb10af88653d05f30421ffcf3e29d794b65
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
