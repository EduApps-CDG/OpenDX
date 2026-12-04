// OpenDX DRI stub generator SHA-256: 5b337a2f2721873c0754139934b25b38f3d6df2623ea86b1848c8550ba2224e7
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
