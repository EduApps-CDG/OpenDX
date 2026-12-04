// OpenDX DRI stub generator SHA-256: 3e4b6dc73e82b28d0bc9f3275347621b2d5047f250902ae8911d2b04b21aa873
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
