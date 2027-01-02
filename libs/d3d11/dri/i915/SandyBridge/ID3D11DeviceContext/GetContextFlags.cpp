// OpenDX DRI stub generator SHA-256: 00a68f05ab3f92df41cbddb2e55cfc59e89167ff728474004163a61204d1595c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::GetContextFlags. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
