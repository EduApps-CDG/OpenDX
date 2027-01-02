// OpenDX DRI stub generator SHA-256: 69b0dd5c5631afc0f08252c8b17b55c065083128673cdf7349c0d80317ec0121
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::CreateInputLayout to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::CreateInputLayout(receiver, pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout);
}

} // namespace odx::dri::d3d11::xe::XeLpg
