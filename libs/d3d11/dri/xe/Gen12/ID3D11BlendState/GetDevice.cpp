// OpenDX DRI stub generator SHA-256: 17590de2ee9274d83f5d142b1ce8a95de30067c7ac16f590e65fbe61a06b4aa5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11BlendState::GetDevice. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
