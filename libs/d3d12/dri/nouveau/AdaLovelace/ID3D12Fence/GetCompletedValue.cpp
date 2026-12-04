// OpenDX DRI stub generator SHA-256: 6d6214be327368c28611c95aa9e79cec72091d0c772889f2cd4379a7202ec1ec
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
