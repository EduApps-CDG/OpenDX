// OpenDX DRI stub generator SHA-256: 6855b5ba91bceed0d550b9df8212ac6d62cad337a98f78a3a59d4b4aef821e9a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Resource::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
