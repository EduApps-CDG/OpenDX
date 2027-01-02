// OpenDX DRI stub generator SHA-256: 0a992215c32b520934d92b492733e10fe3acff8e42e390d51c9f449ab9115225
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateHullShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateHullShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
