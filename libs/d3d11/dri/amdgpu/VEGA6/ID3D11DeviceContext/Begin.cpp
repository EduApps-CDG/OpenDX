// OpenDX DRI stub generator SHA-256: fb1276ee9182e69629abc26a0d8f52a21625c8331cd92aba523b75ae8bd9335f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::Begin and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::Begin not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
