// OpenDX DRI stub generator SHA-256: 973477750febbb61086e4a1d4332062cb16aa5911aa76348ecc04835094df8c9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RasterizerState::GetDesc. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
