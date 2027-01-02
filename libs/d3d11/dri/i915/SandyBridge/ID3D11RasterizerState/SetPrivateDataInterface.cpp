// OpenDX DRI stub generator SHA-256: 290966f784353b4f7eef743725fd2f3eff8314618ae62b2aca765083b665b569
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
