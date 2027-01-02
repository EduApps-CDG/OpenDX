// OpenDX DRI stub generator SHA-256: 914c82bb1d6baeb007929e046aa8af34197833636a74a4a662535ab675e17be7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
