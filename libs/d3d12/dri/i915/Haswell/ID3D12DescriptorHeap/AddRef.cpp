// OpenDX DRI stub generator SHA-256: a1d5c86a1fdfab4e0fb0561e0dc8d2cc2665f53c11452a2d4e6ae6d84de0852f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
