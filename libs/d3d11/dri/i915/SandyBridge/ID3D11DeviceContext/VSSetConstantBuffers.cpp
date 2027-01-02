// OpenDX DRI stub generator SHA-256: a5b756c8da4890b38b2eac80ca0e4568f6a79be911dcf34169a3330504da99b4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetConstantBuffers. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
