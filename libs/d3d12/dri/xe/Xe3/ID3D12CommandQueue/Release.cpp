// OpenDX DRI stub generator SHA-256: 74dbe15ccb019cdeeb03d8e72b7a2110eb4e4b975d55614df7d6e96bb19c650e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
