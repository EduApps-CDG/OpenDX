// OpenDX DRI stub generator SHA-256: 2e4ec1981d04e2db72c007d9245fa8996c12075627e4d82095de950749481457
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
