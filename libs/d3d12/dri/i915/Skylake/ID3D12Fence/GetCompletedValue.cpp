// OpenDX DRI stub generator SHA-256: 5494dc2eb1ffac83f3fb45e9371fb2adf6807ea0d22eba28aa899742b36d97a0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
