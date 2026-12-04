// OpenDX DRI stub generator SHA-256: aeecd8d6fcd9f5b264d18df2b355b7edf5dd2fecb9eb28c1a98b9e4373b6ee1f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
