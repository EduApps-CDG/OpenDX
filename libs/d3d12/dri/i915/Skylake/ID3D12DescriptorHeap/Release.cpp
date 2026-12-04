// OpenDX DRI stub generator SHA-256: ceb57533142b5da52b230c1c058f85f4c9d5b67555986af430da20f7dc2dd52e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
