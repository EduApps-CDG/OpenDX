// OpenDX DRI stub generator SHA-256: 422a83d2d32f695e2a9a2f4e70b0cf1646c9349d249d96008400e947df559804
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::End and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::End not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
