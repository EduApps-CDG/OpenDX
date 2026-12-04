// OpenDX DRI stub generator SHA-256: dc0bb212652d9cd623fb2909baf9a8cc51099b0bd648e410ce6a0aaf3bc9468a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
