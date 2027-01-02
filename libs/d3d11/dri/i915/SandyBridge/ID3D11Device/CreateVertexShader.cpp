// OpenDX DRI stub generator SHA-256: e2a7ed065e8450db609d142674b9ef469d4a09804d1939db181f6c377ff32cbe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateVertexShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    std::fputs("Method ID3D11Device::CreateVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppVertexShader) *ppVertexShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
