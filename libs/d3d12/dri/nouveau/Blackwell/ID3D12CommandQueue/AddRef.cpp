// OpenDX DRI stub generator SHA-256: d024d3b3eba3a21561b47ce0a36c536df0811057b3f2e763e364d0d6999ea0a8
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
