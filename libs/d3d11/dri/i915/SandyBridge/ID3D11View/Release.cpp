// OpenDX DRI stub generator SHA-256: faeaab3a1e0a017ce25b1e4a0bd74e147461c94cfd303d7530e82ddfa03b7008
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
