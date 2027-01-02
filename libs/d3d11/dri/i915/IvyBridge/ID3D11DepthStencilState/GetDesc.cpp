// OpenDX DRI stub generator SHA-256: 4878b8046c774af36960528c5213fbc56fe60a5e2a700abb529d1555dc297ec1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
