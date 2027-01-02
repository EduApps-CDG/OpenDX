// OpenDX DRI stub generator SHA-256: 9bf837d51316650f94c1ea283bef732edaaac7044a81c6160cc7b2660a2a6a1f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDevice. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
