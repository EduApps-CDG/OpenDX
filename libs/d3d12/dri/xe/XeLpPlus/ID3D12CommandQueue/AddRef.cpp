// OpenDX DRI stub generator SHA-256: 6683d02b665710597c51d507811a4078e420c32efd0bd163ff613f9d73a39403
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
