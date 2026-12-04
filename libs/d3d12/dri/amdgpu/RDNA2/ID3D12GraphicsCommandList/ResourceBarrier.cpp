// OpenDX DRI stub generator SHA-256: 25fa258e21b4c543d24e6f94aec2a855b2a62836d9c83453018966ef4c082a03
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ResourceBarrier. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
