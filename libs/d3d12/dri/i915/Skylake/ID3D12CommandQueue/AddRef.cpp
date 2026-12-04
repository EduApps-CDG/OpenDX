// OpenDX DRI stub generator SHA-256: 649bf6021b266866b517a2ff81b00c9a42b6c35749b2d794618251d80d97c0ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
