// OpenDX DRI stub generator SHA-256: 490c4e77c3c1d6dd1d62b4042726e0f75b4c7f6026460ff5c60f6990e3a13ebd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11BlendState::GetDesc. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
