// OpenDX DRI stub generator SHA-256: a9e6a2af754e51003ba758ba99291da207ac7fa1435db3978fde22116202cc59
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
