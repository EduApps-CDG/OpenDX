// OpenDX DRI stub generator SHA-256: b81c734e6254de85e6bcbdd1118169e3ce0248ac220809257e069b6b81540d95
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
