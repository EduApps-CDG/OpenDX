// OpenDX DRI stub generator SHA-256: 8ef611b39c1b1229fea730d0bde4bff042d7efbb6b76c71cc7e8e2760a703b8d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
