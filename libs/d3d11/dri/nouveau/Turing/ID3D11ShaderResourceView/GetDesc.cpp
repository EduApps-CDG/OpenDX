// OpenDX DRI stub generator SHA-256: 5b7238c451af242e2ef6fb6d24d2a65da17507a0f994d42bcb6f0c7ef845df21
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDesc. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
