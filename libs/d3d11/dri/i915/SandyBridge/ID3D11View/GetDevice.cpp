// OpenDX DRI stub generator SHA-256: a3412dc0de1f4427b4a4e217d13530629625fe4422afe5e8e0c9440b67980000
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11View::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
