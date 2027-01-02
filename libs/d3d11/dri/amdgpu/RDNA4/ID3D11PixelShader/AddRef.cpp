// OpenDX DRI stub generator SHA-256: 3d70d49d64a07fa94f86d1a1503b2569015ef9903bdd84fab9c7df7ee494e15a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
