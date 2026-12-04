// OpenDX DRI stub generator SHA-256: 37fdddac72889edc45c516af407ff7451caee6a4f3386ef6fadc43810d58bd0a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandQueueStub::ExecuteCommandLists(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
