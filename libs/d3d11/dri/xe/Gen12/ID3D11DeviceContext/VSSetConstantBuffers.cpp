// OpenDX DRI stub generator SHA-256: 8c96dbabd67e833ad07b0f4c5eb566ea961af36018f7088fb8ffa107eb05b3c3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetConstantBuffers. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Gen12
