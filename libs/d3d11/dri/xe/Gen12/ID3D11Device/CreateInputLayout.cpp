// OpenDX DRI stub generator SHA-256: ff400d89e5062da09338085f2c76b52819ac8c04a0dae445f34e26f1059de33c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateInputLayout and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateInputLayout(::ID3D11Device& receiver, const D3D11_INPUT_ELEMENT_DESC * pInputElementDescs, unsigned int NumElements, const void * pShaderBytecodeWithInputSignature, unsigned long BytecodeLength, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11Device::CreateInputLayout not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppInputLayout) *ppInputLayout = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
