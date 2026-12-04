// OpenDX DRI stub generator SHA-256: c6dc19c0491365559e0d879dfe0fd7699963c364db9747c7c444b2efe95ff9e4
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
