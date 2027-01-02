// OpenDX DRI stub generator SHA-256: d37f99731ddd9c19cf498eccbcd9895daa801fceeeb759c1d57b7592b7b198e3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
