// OpenDX DRI stub generator SHA-256: 6ca81ada28c108242b305adc86f9fd8eb53171c29b4a9958206f841187aae945
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RasterizerState::Release. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
