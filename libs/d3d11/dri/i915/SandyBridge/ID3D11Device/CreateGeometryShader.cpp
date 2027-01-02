// OpenDX DRI stub generator SHA-256: 8cb38459f9670e6cae11ec382d996ab338698c1d5b50fe72977f952ed16859a8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateGeometryShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    std::fputs("Method ID3D11Device::CreateGeometryShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppGeometryShader) *ppGeometryShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
