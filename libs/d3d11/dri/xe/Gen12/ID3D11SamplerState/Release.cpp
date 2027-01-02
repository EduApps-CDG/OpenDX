// OpenDX DRI stub generator SHA-256: a86f033077d144b8b8ba48adb1e5591d2731f98721e4d8a7dd317b2d37c47ddf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11SamplerState::Release. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
