// OpenDX DRI stub generator SHA-256: 6276ac2a32dfa084da099d310788c6bbba3f2ca9feda7435766f901df2c73ae0
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::ExecuteCommandLists(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
