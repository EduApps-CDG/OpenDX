// OpenDX DRI stub generator SHA-256: bf98fd556ad08b47fd7a653d58053464ebacbf85c80e1d6d3df1f077682c8628
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::GSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::GSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
