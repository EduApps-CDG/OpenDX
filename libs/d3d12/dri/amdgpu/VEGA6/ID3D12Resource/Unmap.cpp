// OpenDX DRI stub generator SHA-256: 35d30d895e3fd6ac97bcf77b430615192190e49375acf64601e4aa9a471555d8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Resource::Unmap. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
