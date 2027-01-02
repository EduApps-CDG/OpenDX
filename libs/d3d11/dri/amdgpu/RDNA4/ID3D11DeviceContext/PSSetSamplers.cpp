// OpenDX DRI stub generator SHA-256: ccd98270e61987e1fb5b4b738abd34012d9a26de8d0a989c7e8016a4a6557a88
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::PSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
