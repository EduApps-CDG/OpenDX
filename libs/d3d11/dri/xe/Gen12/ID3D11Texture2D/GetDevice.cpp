// OpenDX DRI stub generator SHA-256: db357f5dc6577036ee0f3cf7323f0358f267eb30c608c38c067c8ee7aab2db13
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::GetDevice and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
