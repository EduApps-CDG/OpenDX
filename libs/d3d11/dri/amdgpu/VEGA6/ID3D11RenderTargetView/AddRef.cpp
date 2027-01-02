// OpenDX DRI stub generator SHA-256: 6232e0c511d3b2e822b850f22e06bae2dcc2282923a3d7c6f3d0d9ac2475c01e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RenderTargetView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    std::fputs("Method ID3D11RenderTargetView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
