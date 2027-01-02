// OpenDX DRI stub generator SHA-256: 0c720fa3060f80181ad347d7822d57785dba4c60118f135a6483b60bdc18cae2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDesc. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
