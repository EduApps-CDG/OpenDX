// OpenDX DRI stub generator SHA-256: 4a4ec5f439f6c35c471990d1bd8b4b7e68ec73c9a3f8d9d4fe6c0b301ec002a0
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::CSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::CSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
