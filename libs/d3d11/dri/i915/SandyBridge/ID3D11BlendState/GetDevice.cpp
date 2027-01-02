// OpenDX DRI stub generator SHA-256: dc3e69e31e82efb426f8fe5c9879c1c31497ed75998892d48fe25b22cab683f7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11BlendState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11BlendState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
