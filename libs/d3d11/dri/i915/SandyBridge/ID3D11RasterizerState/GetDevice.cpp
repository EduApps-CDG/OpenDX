// OpenDX DRI stub generator SHA-256: 6205232d362a81b224e9db20bf49ec31cad403396009527269f9613eab21eeb9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
