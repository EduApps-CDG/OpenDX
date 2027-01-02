// OpenDX DRI stub generator SHA-256: 4e088396fa22b2710d87856809a320fa4c9d79bf270f4e8d0c67fbe069d2c062
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::OMGetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::OMGetDepthStencilState(receiver, ppDepthStencilState, pStencilRef);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
