// OpenDX DRI stub generator SHA-256: 363152c01d8924948a6f1946c75516690667329180d405b7f4982999d2cf9ca8
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
