// OpenDX DRI stub generator SHA-256: cef6be5aa4b289f432e1d73b47949f16652d3967a38604af1683b45c5a5edc64
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
