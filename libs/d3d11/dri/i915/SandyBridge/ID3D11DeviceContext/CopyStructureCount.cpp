// OpenDX DRI stub generator SHA-256: 3833031ec3633757b516ccc8f84030075e86326ff2596ceb60885ae0fa13e7af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CopyStructureCount and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyStructureCount not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
