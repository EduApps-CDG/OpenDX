// OpenDX DRI stub generator SHA-256: 2bf193d13f941b688732a40a6982beab52e468f2d6a60587ac1d606822dc7209
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
