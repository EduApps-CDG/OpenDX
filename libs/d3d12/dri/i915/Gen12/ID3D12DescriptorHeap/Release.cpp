// OpenDX DRI stub generator SHA-256: ece5609132fc812ee68e6bed0e8b1b5da5a4f5692563f21a3e55a1212a67268e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
