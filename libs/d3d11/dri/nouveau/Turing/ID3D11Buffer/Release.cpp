// OpenDX DRI stub generator SHA-256: a3c8fd981473db53b4aa406de7f7a418a598789a74e557bd73dee3598d9a72ad
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
