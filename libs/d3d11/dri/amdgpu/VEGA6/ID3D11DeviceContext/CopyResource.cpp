// OpenDX DRI stub generator SHA-256: f1d90dd3f8a0b77e20221a962bb99950f1f72b0296541a2873916162d76b5564
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CopyResource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
