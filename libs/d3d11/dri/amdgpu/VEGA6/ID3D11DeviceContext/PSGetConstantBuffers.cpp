// OpenDX DRI stub generator SHA-256: 8197ab0b99e6cd438c1c7c4a08c155d9a1c64164af56b00ddf4764776f86f6eb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
