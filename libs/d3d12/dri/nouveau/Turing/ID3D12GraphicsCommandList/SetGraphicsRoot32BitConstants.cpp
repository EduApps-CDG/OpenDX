// OpenDX DRI stub generator SHA-256: fb9c6cfae0c5b4333eca58cdd985f858ec7f95f271ba0251912a3330ac3690d1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::Turing
