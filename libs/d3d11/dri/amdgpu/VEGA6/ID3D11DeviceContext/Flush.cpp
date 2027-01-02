// OpenDX DRI stub generator SHA-256: 9d05e5fdf1451717e267c4016b527f630a4a5021e4c72e6638235103d04ba0bd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::Flush and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::Flush not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
