// OpenDX DRI stub generator SHA-256: 2497d13e6389f9784f95bf887b7e57923598013368722565710a7f87ea67ff99
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::RSGetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::RSGetScissorRects(receiver, pNumRects, pRects);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
