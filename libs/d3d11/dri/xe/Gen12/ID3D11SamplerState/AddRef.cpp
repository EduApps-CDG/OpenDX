// OpenDX DRI stub generator SHA-256: 89c5a9b7d0103ac28b4293dd0541aae64bb8adf3080d8e7586db835388591bad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11SamplerState::AddRef. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
