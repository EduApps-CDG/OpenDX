// OpenDX DRI stub generator SHA-256: cef09be21eb5ebe2c615f7a28de692993d57a66ff0dd79f306f70f07d059b458
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
