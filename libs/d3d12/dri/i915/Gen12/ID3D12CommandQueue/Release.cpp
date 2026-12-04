// OpenDX DRI stub generator SHA-256: 1a9a3d47cd51aa6b129a795a06cbbd374d0314a14a30089578ee6271b3edaa9a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
