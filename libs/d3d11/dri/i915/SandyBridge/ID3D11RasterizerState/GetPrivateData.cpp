// OpenDX DRI stub generator SHA-256: af9edabd35823670d0d65ffe3d4c6751088cad3835c61d7e8a3a5e3ac94891d9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
