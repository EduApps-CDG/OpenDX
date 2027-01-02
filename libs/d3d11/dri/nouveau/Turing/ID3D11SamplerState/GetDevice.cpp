// OpenDX DRI stub generator SHA-256: 93d8f156fd5473755e7e3bdb86b6b2b49b6120e437c8a37825166591cae358d0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11SamplerState::GetDevice. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Turing
