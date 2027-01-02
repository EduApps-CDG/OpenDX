// OpenDX DRI stub generator SHA-256: 8402029b6c4af1af9403b153a0b90166e6cfb490d42a9902eea9d153c3cb2992
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CopyStructureCount and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyStructureCount not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
