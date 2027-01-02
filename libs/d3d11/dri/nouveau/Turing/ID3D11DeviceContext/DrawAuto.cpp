// OpenDX DRI stub generator SHA-256: f097130b6cb549b61e1ac386f38e37de98f1066f72060586238e49e315169e01
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawAuto and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawAuto not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
