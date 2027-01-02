// OpenDX DRI stub generator SHA-256: c45a2b07e3f79a50c6040af19f9b7337d91218734610db5392e6934c0e7fac3f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::HSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
