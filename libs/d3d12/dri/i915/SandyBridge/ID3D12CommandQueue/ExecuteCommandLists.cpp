// OpenDX DRI stub generator SHA-256: 6235df7f7da0d3f65535fc610f8aef23963eb00dfa50fcce3801cd239434d949
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandQueue::ExecuteCommandLists. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
