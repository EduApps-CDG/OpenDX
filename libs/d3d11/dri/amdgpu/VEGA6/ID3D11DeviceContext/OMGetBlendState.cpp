// OpenDX DRI stub generator SHA-256: 050ace4fe7748bd8f43aa07af7e6bd98e3d973c961929b54cb1f96f147fcfff1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMGetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
