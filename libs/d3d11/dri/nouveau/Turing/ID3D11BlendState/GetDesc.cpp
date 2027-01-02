// OpenDX DRI stub generator SHA-256: 7a8b6fac905e25b6c6445eca6d675ef67e0f36f3c4c75908d9a4034e9ff9ef57
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11BlendState::GetDesc. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
