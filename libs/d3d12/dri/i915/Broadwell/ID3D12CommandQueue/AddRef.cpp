// OpenDX DRI stub generator SHA-256: 3717abdb726d32eaf824187b514933c7a20433c439ff010b9b86c7bbced3071b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
