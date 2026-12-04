// OpenDX DRI stub generator SHA-256: fbef0bf4879ce3964cb674276ba218dd52514aaeda42d5936c52c91e7ae91fed
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
