// OpenDX DRI stub generator SHA-256: 1c4157eda8e8cc582d8fc3605d343007d0fa7fe2295dde862fc1f08d55bd3895
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
