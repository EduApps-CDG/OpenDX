// OpenDX DRI stub generator SHA-256: 47b8f8b676d9765e86e71e19578551ba2596d8698775d82a684866b9fdc8055c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::UpdateSubresource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) { //@stub
    std::fputs("Method ID3D11DeviceContext::UpdateSubresource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
