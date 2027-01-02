// OpenDX DRI stub generator SHA-256: 442cc05a5c029a95c3bc53eee9d5099c9b2de8ef6bd6b5b6e7cec290cfb346b5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::GetType and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Resource::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
