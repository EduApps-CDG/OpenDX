// OpenDX DRI stub generator SHA-256: 21ad843882a13cdffd802a94cd968b1f8d093c788ed96a96976a7fc5333cc09f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3p
