// OpenDX DRI stub generator SHA-256: c5304d428d81f53a954f0c3916912f84ea9be0d514d6ce0a2a1f06d80f4e2324
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
