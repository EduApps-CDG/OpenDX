// OpenDX DRI stub generator SHA-256: 67ab6443e264253e094a4544ac0e733cfcddb4c68934b01101a5643cdaa35f18
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
