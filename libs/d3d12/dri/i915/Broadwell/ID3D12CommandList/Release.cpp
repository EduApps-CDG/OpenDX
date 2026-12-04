// OpenDX DRI stub generator SHA-256: d77eb5b467c5577b0c8dca79bde741c91880fd9f3b6631707c87be1447117dd7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
