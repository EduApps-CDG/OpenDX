// OpenDX DRI stub generator SHA-256: 5b3c69e658ea30eb078d7c57d17b68fb789515b5f29d96bc88a1d0b186ae49a3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11SamplerState::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
