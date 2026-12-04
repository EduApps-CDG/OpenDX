// OpenDX DRI stub generator SHA-256: 9e9daf29d2c3fa8fbe0f076dab70b4e432776dce08aee8db2b238a1f1738a264
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
