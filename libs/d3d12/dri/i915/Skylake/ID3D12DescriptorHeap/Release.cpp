// OpenDX DRI stub generator SHA-256: 32d199791fba81e411618d0d9029226948f535785665bad6632220a3be8d4bf5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
