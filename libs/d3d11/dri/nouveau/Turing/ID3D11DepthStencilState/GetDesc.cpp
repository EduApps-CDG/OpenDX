// OpenDX DRI stub generator SHA-256: bb2d2de36d0b6ee507c53e5dbf9bc8714eaece8498764091bc1d4bc1d6b9533b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDesc. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
