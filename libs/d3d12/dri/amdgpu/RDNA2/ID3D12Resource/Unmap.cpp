// OpenDX DRI stub generator SHA-256: 2b3feed1bcd309998c055885649cb11da2a79cfc726b577a11b23b1abe5d5cad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::Unmap. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
