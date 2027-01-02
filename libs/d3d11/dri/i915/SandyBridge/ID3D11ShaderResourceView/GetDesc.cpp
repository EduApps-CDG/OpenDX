// OpenDX DRI stub generator SHA-256: 8cd74f464709201900aceebeab7b58c32964fff125d08a15e0996b1312c59f9f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDesc. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
