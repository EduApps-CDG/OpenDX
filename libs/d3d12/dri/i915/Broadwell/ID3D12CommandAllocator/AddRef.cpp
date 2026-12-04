// OpenDX DRI stub generator SHA-256: 5d5f5be7c73b0506961abc05d9845c0faa945d306f4c0cce2264387bcf9ced20
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
