// OpenDX DRI stub generator SHA-256: 57ee9bc12654de78bfab92aa51034ed43843f2529c581dad7004c035d3e34648
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceChild::AddRef. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
