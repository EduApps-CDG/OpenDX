// OpenDX DRI stub generator SHA-256: e2604fe48f38e92071dca31fccda087ae4e8cfebdda8ddac383c3a5bda54b7f1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
