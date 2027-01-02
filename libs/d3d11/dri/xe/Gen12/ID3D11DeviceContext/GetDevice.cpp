// OpenDX DRI stub generator SHA-256: b1c5683a0f8b33bf2ffac1c61e344e40b1f262e4425b8eede713bd2070e55c7f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::GetDevice. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
