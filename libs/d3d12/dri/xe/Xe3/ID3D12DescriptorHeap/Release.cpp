// OpenDX DRI stub generator SHA-256: f47fdabb06d3acbc2da2800044a663875468713b1b8d9fbab6f8dd602dabe52d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
