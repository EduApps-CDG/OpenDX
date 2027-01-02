// OpenDX DRI stub generator SHA-256: 60ff15100a900bc43b4388f81cc36fea1a1e33d66b69824116e8509ec350e106
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateHullShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    std::fputs("Method ID3D11Device::CreateHullShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppHullShader) *ppHullShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
