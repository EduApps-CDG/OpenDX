// OpenDX DRI stub generator SHA-256: 9371920ab814ad8071c6f11f86e797e431d0b8e57ea5076a2fede968aeae7478
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilState::Release. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
