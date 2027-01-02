// OpenDX DRI stub generator SHA-256: a55622695443526ec7d4679bdc21823951dc95a476f2d839c92426353f20205c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DrawAuto and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawAuto not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
