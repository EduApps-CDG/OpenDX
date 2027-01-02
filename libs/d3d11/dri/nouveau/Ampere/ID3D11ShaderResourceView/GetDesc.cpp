// OpenDX DRI stub generator SHA-256: 6ea7b598c07558f4be9295c961f4b64936e8c8fcec57c3390c53bcd5af0b6f8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11ShaderResourceView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11ShaderResourceViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
