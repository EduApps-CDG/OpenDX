// OpenDX DRI stub generator SHA-256: e02ff5929cc1891607c63dfbf00f66be5d17de094d0d6c524f57742a270b17b9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::VSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::VSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
