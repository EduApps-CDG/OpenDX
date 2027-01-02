// OpenDX DRI stub generator SHA-256: 4fa4ddf945f86b04c77ff3d33a60bf54cbcac227e19d80f0de5b5a5b1c1f4885
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ClearState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
