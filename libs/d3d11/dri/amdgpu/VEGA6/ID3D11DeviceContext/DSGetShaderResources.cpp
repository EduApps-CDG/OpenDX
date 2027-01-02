// OpenDX DRI stub generator SHA-256: 2808ec3922e3db93f716383bd54ae7b97538056ea42291ed544bb0b91838555f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
