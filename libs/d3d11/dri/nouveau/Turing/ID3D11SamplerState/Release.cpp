// OpenDX DRI stub generator SHA-256: 2d01cdd33c2eadc6bdf46ce04f6880bb8095de9ef71cc8aa3bfe0e12cce96806
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11SamplerState::Release. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
