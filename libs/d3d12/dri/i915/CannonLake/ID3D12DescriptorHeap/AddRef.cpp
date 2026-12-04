// OpenDX DRI stub generator SHA-256: 40b2d79c7ad5bdadf02c2968b574a53bf37ba14720dc0f4ead50d7e702160fdf
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
