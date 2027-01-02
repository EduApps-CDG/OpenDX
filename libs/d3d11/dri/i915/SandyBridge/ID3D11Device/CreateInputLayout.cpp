// OpenDX DRI stub generator SHA-256: 3758ea4ee9c41a8d6cb436addac60c77b860ac28a622a4febf66e854ab01b87a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateInputLayout and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11Device::CreateInputLayout not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppInputLayout) *ppInputLayout = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
