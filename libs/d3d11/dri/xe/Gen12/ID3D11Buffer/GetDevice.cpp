// OpenDX DRI stub generator SHA-256: 8df7cc9b4c631e0caaefd1c6203f71f6daa7a0c2c3897526a7b96b8731efe446
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Buffer::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
