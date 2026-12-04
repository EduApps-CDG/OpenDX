// OpenDX DRI stub generator SHA-256: c167de5219932596965fe7bfe4f6c27e8ef91dd1326c57850970165bbc988f9f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
