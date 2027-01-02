// OpenDX DRI stub generator SHA-256: 8714beb76008d408e816cf69efc73f921f0f391fcea12d60824d52ea82ffb7f0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
