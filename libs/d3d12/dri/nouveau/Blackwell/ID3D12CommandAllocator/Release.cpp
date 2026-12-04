// OpenDX DRI stub generator SHA-256: c03be280126dd2ec137f931dec6439012953e416e59a44ec8433c387d2246bae
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
