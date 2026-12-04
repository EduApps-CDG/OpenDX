// OpenDX DRI stub generator SHA-256: e33538de4b40c8c85d9cf692ad9968ae4fa2b4b986635497e0b4d7dcf65cd643
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
