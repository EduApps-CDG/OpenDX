// OpenDX DRI stub generator SHA-256: 63007531b39b0b925c1c35378a3d3342e8c08b1052a45bf638fad7e1fe926ed0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceChild::QueryInterface. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
