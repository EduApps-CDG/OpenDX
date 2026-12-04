// OpenDX DRI stub generator SHA-256: 649580ed0e1c716b1f7d486dfefe70ab09e5c33f8008361cafea0216bd730f9e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
