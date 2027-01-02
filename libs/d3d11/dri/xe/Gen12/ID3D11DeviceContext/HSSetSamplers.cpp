// OpenDX DRI stub generator SHA-256: 9a07a16c40b3af44472aa2685b265a19a7382529289a02674ee2d724048f23e2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::HSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
