// OpenDX DRI stub generator SHA-256: 2c7f435872483d3fcbca0fb72fba6f9d5d16cc12f3b45a3000af92e4c0d2de09
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::AddRef. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
