// OpenDX DRI stub generator SHA-256: fac6344216f3705a30f0ac050e9e6aebd9bce68780b64f98718b88ced4b34db4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11SamplerState::AddRef. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
