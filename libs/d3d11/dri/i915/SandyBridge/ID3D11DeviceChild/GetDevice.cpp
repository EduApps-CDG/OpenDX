// OpenDX DRI stub generator SHA-256: a2a93e058a365f74ad35201e5ad0fbbedcac296905576469680e94a788ee6b27
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceChild::GetDevice. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
