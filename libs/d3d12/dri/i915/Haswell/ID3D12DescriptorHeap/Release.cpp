// OpenDX DRI stub generator SHA-256: 43650e833466ae895742ddcf3752c5bc449e5f660be3055bb1a9c3b9b489a806
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
