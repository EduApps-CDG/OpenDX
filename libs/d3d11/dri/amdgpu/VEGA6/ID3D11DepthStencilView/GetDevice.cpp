// OpenDX DRI stub generator SHA-256: c9ab0cd21922774e2bd2dca34ee87ca73dd5dfb6def2dfdf5663706978dac173
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
