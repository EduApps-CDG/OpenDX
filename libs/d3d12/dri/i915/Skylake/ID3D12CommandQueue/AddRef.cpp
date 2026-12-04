// OpenDX DRI stub generator SHA-256: 954eb1996e82dd22ae897cf871f50d234fd63106af3f3192027286fa4f46e2d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
