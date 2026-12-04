// OpenDX DRI stub generator SHA-256: 08e32499560f7ef6f18d49c65669048cf5d7c5c9aed1f8b42c03f3b1758d6dde
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
