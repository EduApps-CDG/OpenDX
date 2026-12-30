// OpenDX DRI stub generator SHA-256: 2512ba56549001b53462bbbd024fc60c25551639cdeea967a361b75fcdb02fad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Resource::GetGPUVirtualAddress. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
