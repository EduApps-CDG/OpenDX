// OpenDX DRI stub generator SHA-256: 220ee4ac8e4d47824d50faf1d91dbc5244abf5d3f2b107222513e96ca95cddc1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::Release. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
