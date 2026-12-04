// OpenDX DRI stub generator SHA-256: f22d49768327300aa793f451b6ddbc0906d2d3ae1cbd4b5210f1ed1912bffcb5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
