// OpenDX DRI stub generator SHA-256: 107f945e05248870b71ad432e7fc811015d1c81b429d29ea80017b50c3563635
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreateVertexShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreateVertexShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
}

} // namespace odx::dri::d3d11::xe::Xe3
