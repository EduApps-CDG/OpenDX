// OpenDX DRI stub generator SHA-256: a27e4f3c067bdd2c03ef163c45f2d4886bca0405b3803bdc033c73dd29342992
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::GetCreationFlags. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
