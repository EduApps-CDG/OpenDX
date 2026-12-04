// OpenDX DRI stub generator SHA-256: 5c75aedc1f8149bb95d81b6e58f9102d00969f36b2a057813843dc8cc7137f6f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
