// OpenDX DRI stub generator SHA-256: 95444a0611e677d0623d938a2e5a4b7a9242eb0e3f42e4a0fb970354fc4f4845
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandQueueStub::ExecuteCommandLists(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
