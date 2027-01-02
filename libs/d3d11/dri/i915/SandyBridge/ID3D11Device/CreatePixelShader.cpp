// OpenDX DRI stub generator SHA-256: 756469ed9b07cd506564aab0ee43525eb4eefa2eca2fdf64e426c490ac3eff00
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreatePixelShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    std::fputs("Method ID3D11Device::CreatePixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPixelShader) *ppPixelShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
