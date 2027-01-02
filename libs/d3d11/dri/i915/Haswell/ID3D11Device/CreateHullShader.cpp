// OpenDX DRI stub generator SHA-256: 0c7b43bb86e9c07e1fe1306ab059602f61d9bcb1f3b71129ca1bae97186c4998
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreateHullShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreateHullShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader);
}

} // namespace odx::dri::d3d11::i915::Haswell
