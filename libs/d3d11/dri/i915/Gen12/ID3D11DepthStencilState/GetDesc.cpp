// OpenDX DRI stub generator SHA-256: a7246a1c98ccf09be6bd28e3666433cd6d999336fe01221172dd74a38997d8d2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Gen12
