// OpenDX DRI stub generator SHA-256: 3ae4ea42c48d5490702a996ff92d36a6c89c194a8ba979e386679994634df2f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::CreateInputLayout to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::CreateInputLayout(receiver, pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout);
}

} // namespace odx::dri::d3d11::i915::CannonLake
