// OpenDX DRI stub generator SHA-256: 608029ffcfcd5114eaf3aec8283ad779d01396934302d9b2b528881a4cc838a3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
