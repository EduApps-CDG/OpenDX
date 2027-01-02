// OpenDX DRI stub generator SHA-256: 6fc9aee4f71f656a73c1afcc2e27f2f80eb0c20d8740fd541c433c3e16718dc7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
