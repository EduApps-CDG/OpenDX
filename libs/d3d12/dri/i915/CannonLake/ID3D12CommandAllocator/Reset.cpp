// OpenDX DRI stub generator SHA-256: 85323a2e89690780a341cb8f0d6d00d627c7b3e717b3792556be30f3849e6bff
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
