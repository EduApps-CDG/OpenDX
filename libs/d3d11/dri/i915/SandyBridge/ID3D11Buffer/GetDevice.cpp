// OpenDX DRI stub generator SHA-256: f5c5e9098d2712b71aeae399f3db3e7163264f9a8bcb7d4e67ef399d5c6eff19
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Buffer::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
