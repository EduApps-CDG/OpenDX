// OpenDX DRI stub generator SHA-256: cd26890f51c8bd0b3e44eef07fdae71b00937aada5e74a121867cfcdeeb57b24
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RasterizerState::GetDevice. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
