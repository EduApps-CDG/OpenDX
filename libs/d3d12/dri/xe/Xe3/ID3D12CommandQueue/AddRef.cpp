// OpenDX DRI stub generator SHA-256: 4e3b709630d544a7a937da9b6c174190e2c2a292882270bd445e49f24dc8a84c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
