// OpenDX DRI stub generator SHA-256: e816e8aa7a5eb5c1753c82b9390344c4976ca3cc63cf14caaee984d73b863458
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
