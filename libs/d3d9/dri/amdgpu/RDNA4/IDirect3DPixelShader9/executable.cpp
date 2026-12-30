// OpenDX DRI stub generator SHA-256: 3d5ac65b1c3f4d7febd354478803cd34c66405a43ad0885ed83f40e6ed16128d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
