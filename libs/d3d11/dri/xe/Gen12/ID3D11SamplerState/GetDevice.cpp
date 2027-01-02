// OpenDX DRI stub generator SHA-256: 83f86c74689068d37763794aad8a77a684cab85d0bf1459b3a213ef40b162266
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11SamplerState::GetDevice. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
