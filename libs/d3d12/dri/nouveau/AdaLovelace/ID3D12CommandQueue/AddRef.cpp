// OpenDX DRI stub generator SHA-256: bd75835c124d313a8c48f325e44550b8cf45b21bfa51ca5668d9080c547ae8d6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
