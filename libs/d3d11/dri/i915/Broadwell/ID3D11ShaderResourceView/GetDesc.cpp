// OpenDX DRI stub generator SHA-256: 96de746052cc5e23e1f64b23215ca6457faabe174896e82870886ff206b72558
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11ShaderResourceView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ShaderResourceViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Broadwell
