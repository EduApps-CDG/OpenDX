// OpenDX DRI stub generator SHA-256: a7b9f7dc7e284f722b8314d7ef6bc1a9625d39052fcd1df316ef3ee719a394a7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11SamplerState::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
