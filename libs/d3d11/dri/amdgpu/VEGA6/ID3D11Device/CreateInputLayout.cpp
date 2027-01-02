// OpenDX DRI stub generator SHA-256: 28f8305b19c098a4a45a88ba04f14490f4a0d89d95d8b44a68825ce75f3260df
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateInputLayout and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11Device::CreateInputLayout not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppInputLayout) *ppInputLayout = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
