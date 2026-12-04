// OpenDX DRI stub generator SHA-256: d0dd90a39bdb6e96e663866e1c98138e15619883ac3e0f2f14ef87cd326a8c97
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandQueue::AddRef. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
