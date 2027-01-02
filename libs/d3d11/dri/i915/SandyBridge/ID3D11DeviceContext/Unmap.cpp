// OpenDX DRI stub generator SHA-256: bbca490f0a2406d8f4cf76b43c587619ddcc526de9358b05597f06dda9dfa5ad
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::Unmap and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    std::fputs("Method ID3D11DeviceContext::Unmap not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
