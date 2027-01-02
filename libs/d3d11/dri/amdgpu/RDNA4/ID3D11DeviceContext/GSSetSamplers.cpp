// OpenDX DRI stub generator SHA-256: a4e840093eb7a54e79fd2822157e006f8cbcc96b0ccdd02e9bac9f8effeb0c94
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
