// OpenDX DRI stub generator SHA-256: 45979bfb5f13b2a5c19f46fab4bad92ddd94f81a3b88fb3a332d125a453fe374
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
