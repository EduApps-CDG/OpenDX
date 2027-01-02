// OpenDX DRI stub generator SHA-256: 3109adeb082300fe5be81b995635d5ff8e0c5eda5a0d11e466f2018187a75998
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11ShaderResourceView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11ShaderResourceViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
