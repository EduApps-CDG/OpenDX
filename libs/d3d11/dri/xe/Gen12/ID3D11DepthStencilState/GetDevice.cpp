// OpenDX DRI stub generator SHA-256: 1b5b38f7b4fc4b663dde517bcdff49a0cd4be1cd680d10926cd28a579f289fd9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDevice. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
