// OpenDX DRI stub generator SHA-256: 5f3630e468e4c67245a8f4e36e1c3ebb1749311a6c7134d596b007d9e3e93c6a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::Dispatch and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    std::fputs("Method ID3D11DeviceContext::Dispatch not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
