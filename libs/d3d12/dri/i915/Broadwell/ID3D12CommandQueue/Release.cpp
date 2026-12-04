// OpenDX DRI stub generator SHA-256: a3d9a05933beb4c709f9d962ac928de2e20faab79d134ce398d62f823d60e0fe
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
