// OpenDX DRI stub generator SHA-256: 70ff48096759c2ec8ce6b1bdc09ec30454bc1f8fa4cff43ef4dd55885b3ea81f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
