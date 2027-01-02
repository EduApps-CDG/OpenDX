// OpenDX DRI stub generator SHA-256: 6c47aff0f837d5b4c5eff756aa2c0a8352a448298ee393c849b69c7c7a6973aa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RasterizerState::GetDesc. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
