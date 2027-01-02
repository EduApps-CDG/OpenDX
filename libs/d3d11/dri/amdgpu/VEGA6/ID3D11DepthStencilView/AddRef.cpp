// OpenDX DRI stub generator SHA-256: 21d6dd7dcc32d1acf538f3cbc0e58bfcf70d66ee018f00e32303edb5a3d962e3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
