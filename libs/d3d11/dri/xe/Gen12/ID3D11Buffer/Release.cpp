// OpenDX DRI stub generator SHA-256: 3f6d0c9f83021ba5ae0d51e5925557d24298610279eabbebdbf9f7ea526bcc79
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
