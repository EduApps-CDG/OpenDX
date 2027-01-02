// OpenDX DRI stub generator SHA-256: 5b8434e578b1745524fde14bc81876ddd3f8f96fbd9ea9f4000a16fef51614d0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
