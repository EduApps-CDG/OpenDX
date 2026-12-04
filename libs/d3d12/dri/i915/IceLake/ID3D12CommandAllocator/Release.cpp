// OpenDX DRI stub generator SHA-256: ff5776267a16dbca95847c9f58aad402925ded7fed2fae59d1f9c944d6e4856c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
