// OpenDX DRI stub generator SHA-256: df5293169aca5e3593f0f0de3ef091a9f581733cda5eff025b2e45958c5de45e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilState::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11DepthStencilState::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
