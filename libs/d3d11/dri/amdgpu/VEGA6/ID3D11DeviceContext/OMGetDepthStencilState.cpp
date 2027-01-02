// OpenDX DRI stub generator SHA-256: 45e4083459dd644b8931fb7745c0487f858811b15b3ddfeee4a4b188adda5724
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMGetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
