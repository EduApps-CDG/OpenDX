// OpenDX DRI stub generator SHA-256: ac83cceedb401a997e48f22f476f6fed91719eacb665cb22f255b99a9a4973bd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
