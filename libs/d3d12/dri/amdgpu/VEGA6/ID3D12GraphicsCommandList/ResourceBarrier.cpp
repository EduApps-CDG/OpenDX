// OpenDX DRI stub generator SHA-256: 49141df50bb98ac2c2d21d46ec3dd42e403683740f30d08591b1ee8168ca6ef1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ResourceBarrier. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
