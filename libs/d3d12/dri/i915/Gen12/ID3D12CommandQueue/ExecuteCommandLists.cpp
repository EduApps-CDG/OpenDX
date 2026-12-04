// OpenDX DRI stub generator SHA-256: 87fd5e35e9c02d878a9508c8a4844bb5784a9a92c4c70196c36e7e3c5af43711
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12CommandQueueStub::ExecuteCommandLists(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
