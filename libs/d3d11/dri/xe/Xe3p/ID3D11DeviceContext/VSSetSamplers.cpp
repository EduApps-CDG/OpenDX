// OpenDX DRI stub generator SHA-256: 0e8f20f0769c7a873948b0ca0b36ad81ab2db3ffda60d18dd96309e59cf4a166
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::VSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::VSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
