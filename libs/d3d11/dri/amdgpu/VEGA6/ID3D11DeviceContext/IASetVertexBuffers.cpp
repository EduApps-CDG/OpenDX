// OpenDX DRI stub generator SHA-256: 6ca20765f09658db3e1f71cfb9b92e3b4aa34f4ec50bc286695d650e58992f08
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetVertexBuffers. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
