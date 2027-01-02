// OpenDX DRI stub generator SHA-256: 9525ee0e51da2351dc8e69dd50310e9b996308fbc799d294e3302e8a40af7063
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::CSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::CSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
