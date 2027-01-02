// OpenDX DRI stub generator SHA-256: 619b05067f1044e9c1d9fac132cf13493d7ed9aa3eab38edd023aa80983c5740
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
