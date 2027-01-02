// OpenDX DRI stub generator SHA-256: 8b2b26d3777fc57af3022890e6da3b0e7d10f1b4b98b8adffe120e18b9df5e06
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::SOGetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOGetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
