// OpenDX DRI stub generator SHA-256: 0666b15ff55667788058d7dfc13a9d7baf1f2c55eae0ff6d8d3a262a6423fe61
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11SamplerStateStub::QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11SamplerState::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
