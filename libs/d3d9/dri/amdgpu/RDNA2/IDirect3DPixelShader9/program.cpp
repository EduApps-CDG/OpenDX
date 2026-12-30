// OpenDX DRI stub generator SHA-256: 83f68278feab4f2610953ae5de99c1a9790c3b8a977d4e84e0d48d198cf4b5d6
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
