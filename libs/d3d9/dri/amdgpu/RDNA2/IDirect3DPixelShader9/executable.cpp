// OpenDX DRI stub generator SHA-256: f79f7b1edd0d1ba345042faf7cb8cb5ba4da268146c8ca6ca5f14bf3ce4cb92a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
