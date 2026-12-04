// OpenDX DRI stub generator SHA-256: db398133532671fc75e651e420610048e406b0dae07fc1122e023e938da1fbb1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
