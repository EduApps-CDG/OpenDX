// OpenDX DRI stub generator SHA-256: e511643ac1815aa861ebb18a1907f4a6c6227bd357505ef61a2ad1765f51a2c8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Buffer::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
