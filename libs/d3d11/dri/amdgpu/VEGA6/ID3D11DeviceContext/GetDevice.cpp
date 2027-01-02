// OpenDX DRI stub generator SHA-256: e994f7d174a412f968d4bcf05fece920ffa16d85b55c4db3af8e4a9fbf39163a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
