// OpenDX DRI stub generator SHA-256: 78acd961cc546a20011f87aefeb2e7013d4d3dd3adc4f6ef9c6e789f830dabc2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDesc. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
