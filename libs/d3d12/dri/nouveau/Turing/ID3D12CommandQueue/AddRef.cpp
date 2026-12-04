// OpenDX DRI stub generator SHA-256: df6df6b24d27be23824080275ee17e98a5b4edd620bdec96727593861d3b97f7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandQueue::AddRef. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
