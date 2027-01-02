// OpenDX DRI stub generator SHA-256: 1a3c2313c0a1e75e9e09bd70a743521b38d696f06097e743157c030c15c5ceea
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::AddRef. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
