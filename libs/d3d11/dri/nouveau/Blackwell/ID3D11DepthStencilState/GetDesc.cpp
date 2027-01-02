// OpenDX DRI stub generator SHA-256: a532e4f9d07a88d58f7c40151570a8a7bb705478d941e0cd1c7ac28195558405
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
