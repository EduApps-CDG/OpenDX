// OpenDX DRI stub generator SHA-256: 6b947b7d0b295336c8676c8582ec29cca9054a2592ba3fe6c8697e48323a1c36
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
