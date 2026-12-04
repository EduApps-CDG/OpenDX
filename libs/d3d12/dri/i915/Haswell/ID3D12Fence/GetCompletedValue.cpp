// OpenDX DRI stub generator SHA-256: 755278a9d14694637b0c41abe2e588676a15356cfb61fce31b37d6b199ab87c7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
