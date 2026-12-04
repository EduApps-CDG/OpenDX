// OpenDX DRI stub generator SHA-256: 18d2100a6ac6472f6dc0580ff77f5e057acab42ebb0120ea7c7128794e0ebbfd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ResourceBarrier. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
