// OpenDX DRI stub generator SHA-256: 8e2fb18f0f9af3dce91254e96939267d10156500100a846c85e9872f80b0802b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateHullShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    std::fputs("Method ID3D11Device::CreateHullShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppHullShader) *ppHullShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
