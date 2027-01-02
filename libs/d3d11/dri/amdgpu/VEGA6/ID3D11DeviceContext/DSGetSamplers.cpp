// OpenDX DRI stub generator SHA-256: 8b87c741556143d5126f30df1509d3a32c845bab302acdb8f4842722319a6eaf
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
