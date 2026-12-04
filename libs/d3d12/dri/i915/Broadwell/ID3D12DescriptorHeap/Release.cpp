// OpenDX DRI stub generator SHA-256: 2ef01689c885bad68abde80710122c69f655091bc4e72decff5f900db2d559b3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
