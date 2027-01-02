// OpenDX DRI stub generator SHA-256: c90803bf92586b9ef5c8f5c48c947fa28af2098ee88ff638c2330d0324ec9ccc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateInputLayout and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11Device::CreateInputLayout not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppInputLayout) *ppInputLayout = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
