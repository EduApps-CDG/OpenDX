// OpenDX DRI stub generator SHA-256: 25e36f5666049465eeb53273f73e00d9a3fd59c478b7384f6f677a951d5f5f76
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
