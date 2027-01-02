// OpenDX DRI stub generator SHA-256: bb45e82001c84b73d7856ef5864bcdb205956b831b398cf2d1218371379322b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawAuto and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawAuto not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
