// OpenDX DRI stub generator SHA-256: ecb494d4855932dd26636259056bf6e081e7d42626f95f6d9a8f2f963a91e144
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
