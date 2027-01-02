// OpenDX DRI stub generator SHA-256: 25b4c223b2a5b1b70c01f58e0beca58cee0fd8d278173895490062e46ecfc939
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DispatchIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DispatchIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
