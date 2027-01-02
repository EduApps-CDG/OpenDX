// OpenDX DRI stub generator SHA-256: 34c1bfd82f5f419afbb26b817b4d7d9c3dcd5a07fc7249334bba343b50cde4b2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
