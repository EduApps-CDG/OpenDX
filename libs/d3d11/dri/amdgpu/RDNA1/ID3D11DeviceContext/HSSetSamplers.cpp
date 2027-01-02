// OpenDX DRI stub generator SHA-256: 4860a93ea6bbef0d2783ab27474bf293841820cda9e997f2ab10e443e9767ba9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::HSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::HSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
