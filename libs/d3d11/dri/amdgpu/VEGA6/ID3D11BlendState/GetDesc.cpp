// OpenDX DRI stub generator SHA-256: 58166a6ac46528b3a77c9122673d7830095a6f97d0d17aebda6b65ccfd3ae0ee
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11BlendState::GetDesc. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
