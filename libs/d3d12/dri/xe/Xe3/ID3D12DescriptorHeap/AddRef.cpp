// OpenDX DRI stub generator SHA-256: 20f9ce858cfe71f80a89f472027745d1639dd5157eb7c643563c8d2d93602a60
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
