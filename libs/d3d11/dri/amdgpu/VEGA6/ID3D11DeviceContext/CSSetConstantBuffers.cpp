// OpenDX DRI stub generator SHA-256: 8db7b993aca954adf33c0b76c606e220167db94fb47ce910d77360aa880ed2af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
