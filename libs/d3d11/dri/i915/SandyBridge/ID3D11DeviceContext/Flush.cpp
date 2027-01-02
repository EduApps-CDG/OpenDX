// OpenDX DRI stub generator SHA-256: 0c09b70513c0d608e66494adb956891c3e78ddaeed614ac9b450e9575986f712
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::Flush. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
