// OpenDX DRI stub generator SHA-256: ff79d2fd17c7a4c29d1099c315e578177992525b5c6886a9282ec6f85dfced32
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreatePixelShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    std::fputs("Method ID3D11Device::CreatePixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPixelShader) *ppPixelShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
