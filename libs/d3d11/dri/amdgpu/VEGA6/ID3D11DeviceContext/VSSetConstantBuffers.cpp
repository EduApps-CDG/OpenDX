// OpenDX DRI stub generator SHA-256: 4bcbb97f5c2bae62b558bc31c8aba41e75ebf61893511dd660456a8cf5b9347d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetConstantBuffers. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
