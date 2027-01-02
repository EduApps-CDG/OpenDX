// OpenDX DRI stub generator SHA-256: b66490a34fc5983c32db78c594e255d942a621e3a917dbc4ee87d6aa7e771d21
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateHullShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    std::fputs("Method ID3D11Device::CreateHullShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppHullShader) *ppHullShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
