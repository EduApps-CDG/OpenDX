// OpenDX DRI stub generator SHA-256: c455f37c6cbe984a0db1619623d85a13341e2203cb8dcc9a0398a9eff1bada3d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::Unmap. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
