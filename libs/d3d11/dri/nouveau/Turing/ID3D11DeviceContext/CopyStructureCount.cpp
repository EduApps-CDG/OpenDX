// OpenDX DRI stub generator SHA-256: b74bd48659a119456d92452b25a586af9f7179d07ef51a231329d243f176a7b4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CopyStructureCount and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyStructureCount not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
