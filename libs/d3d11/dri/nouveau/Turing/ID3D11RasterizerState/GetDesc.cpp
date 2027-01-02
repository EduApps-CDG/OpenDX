// OpenDX DRI stub generator SHA-256: dd0e464d43c6ec13870b2ba5a324a82b40a2ecded9067a521afa405ceb618a28
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RasterizerState::GetDesc. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
