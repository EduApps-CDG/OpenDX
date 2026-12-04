// OpenDX DRI stub generator SHA-256: 38b76fac4392be251b539997b9dd48f76400efff049215cfccbb212de745ac7c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12CommandQueueStub::ExecuteCommandLists(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
