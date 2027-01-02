// OpenDX DRI stub generator SHA-256: 2046c9e84959bb2be9c4ae15e229276ab3d28803ab732428e78d1ad8a48f796a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CreateVertexShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CreateVertexShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
