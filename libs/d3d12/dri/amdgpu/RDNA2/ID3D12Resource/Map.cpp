// OpenDX DRI stub generator SHA-256: ba498b36e9f5d3de05d3853ad92be26a10c1d7dec78ad394b55080faba99be32
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::Map. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
