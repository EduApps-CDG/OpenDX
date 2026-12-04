// OpenDX DRI stub generator SHA-256: ed5c5e6aac28208a47d5aed836033de3bb6a9726978205352832021402370328
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::Signal(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
