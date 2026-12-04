// OpenDX DRI stub generator SHA-256: f5312b52f3aa7ad55326accbf23a21bffaa745da999b8aaddf2f8566277cff75
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
