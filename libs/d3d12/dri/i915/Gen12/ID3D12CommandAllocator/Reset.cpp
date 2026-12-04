// OpenDX DRI stub generator SHA-256: cc29e710404a377769f527f5f0a390cf4d96259a00d53278e5db4b9af0eaf269
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
