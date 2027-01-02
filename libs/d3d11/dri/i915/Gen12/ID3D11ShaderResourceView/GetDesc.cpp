// OpenDX DRI stub generator SHA-256: f96eb19f31fb4446cc607835c0ad65874e00a6078618f891c4ebc8f4ae081671
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11ShaderResourceView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11ShaderResourceViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Gen12
