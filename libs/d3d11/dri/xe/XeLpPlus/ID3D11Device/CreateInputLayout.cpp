// OpenDX DRI stub generator SHA-256: 03788e0cd8e9670173441ab3ce74ac6354083666a8fe4073ffc129ee28e4e89d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateInputLayout to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateInputLayout(receiver, pInputElementDescs, NumElements, pShaderBytecodeWithInputSignature, BytecodeLength, ppInputLayout);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
