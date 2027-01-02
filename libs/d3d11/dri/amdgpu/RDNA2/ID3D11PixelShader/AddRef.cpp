// OpenDX DRI stub generator SHA-256: cdc21e6ba3ad6648bbbb30b618276e406a9dd49eadd6797e2a1a84ffbe2d05cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
