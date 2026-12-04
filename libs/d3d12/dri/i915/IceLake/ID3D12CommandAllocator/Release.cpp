// OpenDX DRI stub generator SHA-256: 765e1279b77d6a1c4ecf1bbe3be86521ff4477c19be9a7bce2b6983e0d475fc3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
