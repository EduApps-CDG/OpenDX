// OpenDX DRI stub generator SHA-256: 5be5028231dc9ca318b834f608dded80e1d9a92e5140b2e40159f949f8e913aa
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
