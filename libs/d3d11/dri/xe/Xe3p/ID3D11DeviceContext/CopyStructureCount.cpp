// OpenDX DRI stub generator SHA-256: 7832bd4ae0cc80d386f7cdb96a6f1417ead373014a8b5a8e8d79a65df572a73b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::CopyStructureCount to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::CopyStructureCount(receiver, pDstBuffer, DstAlignedByteOffset, pSrcView);
}

} // namespace odx::dri::d3d11::xe::Xe3p
