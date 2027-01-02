// OpenDX DRI stub generator SHA-256: a1c888664d5d68177238dc8d3f56526592fc7dd603028a988b94d64796e21e01
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11BlendState::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11BlendState::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
