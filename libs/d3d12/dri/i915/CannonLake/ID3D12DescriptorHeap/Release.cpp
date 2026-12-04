// OpenDX DRI stub generator SHA-256: 59cfa3a0b8b899ca9a507fb4333c9797236c4f3860c995372befc84107bff398
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
