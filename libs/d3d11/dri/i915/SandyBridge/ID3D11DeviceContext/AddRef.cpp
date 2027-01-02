// OpenDX DRI stub generator SHA-256: 952f3729aa81e626dd6871dee509bde8812a6006209a73b9d9df2b350bbf3a01
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::AddRef. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
