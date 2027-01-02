// OpenDX DRI stub generator SHA-256: 2dc27eb2d4000313db2806b92f1369b7a6774131c3fea2779c2d4d2c17156134
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11BlendState::GetDevice. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
