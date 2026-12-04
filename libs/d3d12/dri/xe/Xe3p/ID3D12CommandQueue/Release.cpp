// OpenDX DRI stub generator SHA-256: 2849b098346c5ac14166b3a36f81bc3cbe37d7ea85ec4249566afc1a7da049e0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
