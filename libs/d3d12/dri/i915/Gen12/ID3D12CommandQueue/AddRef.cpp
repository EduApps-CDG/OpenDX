// OpenDX DRI stub generator SHA-256: 8a03adf18a724f7a5be322974448e19ec1f76f6db9737d72b95e4f7612b71f56
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
