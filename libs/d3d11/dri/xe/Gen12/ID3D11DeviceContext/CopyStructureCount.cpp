// OpenDX DRI stub generator SHA-256: 0c55d34999595b3b29f2041f8645c882eea1dffac463f83f028a740bc38a327e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CopyStructureCount and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyStructureCount not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
