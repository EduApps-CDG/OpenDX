// OpenDX DRI stub generator SHA-256: 3a92d3997f3d36662fa47008033b76836fc9347de6b64896f9e4fb37f0f677ca
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDesc. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
