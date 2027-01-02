// OpenDX DRI stub generator SHA-256: 39d7933307a1c9ca5d46d2ed61d38f688bc7c9cdc6abaf56d6de6bdf5435dd76
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GenerateMips and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    std::fputs("Method ID3D11DeviceContext::GenerateMips not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
