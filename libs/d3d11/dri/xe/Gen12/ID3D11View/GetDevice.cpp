// OpenDX DRI stub generator SHA-256: 138ec9663765406344609d3a68f3ce981c7447493deb574277ed886100a9306b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11View::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11View::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
