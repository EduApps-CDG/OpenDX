// OpenDX DRI stub generator SHA-256: 71386825f66128630670f5b020fd6dd5b041e42aefabe7f67628fdd44358914a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateGeometryShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    std::fputs("Method ID3D11Device::CreateGeometryShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppGeometryShader) *ppGeometryShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
