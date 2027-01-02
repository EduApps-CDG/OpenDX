// OpenDX DRI stub generator SHA-256: 4ee8d1e54fd77a8ad79eea30453b0216150ab75f404042d3287c3f20916235db
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CheckCounterInfo and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    std::fputs("Method ID3D11Device::CheckCounterInfo not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
