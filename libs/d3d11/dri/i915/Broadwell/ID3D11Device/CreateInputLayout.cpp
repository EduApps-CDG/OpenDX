// OpenDX DRI stub generator SHA-256: d90e89ebd2d51ed518637a355f5622905f00f07fb2310de5c21a66be90e86ed0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateInputLayout to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateInputLayout(receiver, pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout);
}

} // namespace odx::dri::d3d11::i915::Broadwell
