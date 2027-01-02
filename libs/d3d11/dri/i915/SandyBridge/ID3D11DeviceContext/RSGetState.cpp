// OpenDX DRI stub generator SHA-256: 62b9b30440ddcd0ffea37ccb1bd304a03d837db981299e953919ac9c2d487507
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSGetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
