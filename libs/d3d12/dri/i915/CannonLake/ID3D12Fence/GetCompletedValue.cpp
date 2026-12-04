// OpenDX DRI stub generator SHA-256: 22150e497e6db649280836ebd3847b7d60308b462c8726012469ab3861e1128a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
