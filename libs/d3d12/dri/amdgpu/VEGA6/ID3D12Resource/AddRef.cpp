// OpenDX DRI stub generator SHA-256: bf45f2942a14f7c5a145483adfaadff23be95ac203bdf621268be936cc3a52dc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Resource::AddRef. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
