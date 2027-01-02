// OpenDX DRI stub generator SHA-256: 2dd237890ced6a23a0d6b95b0748d6c61670b94ba39c45a423b4d09ec76abb89
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11InputLayout::GetDevice and returns a safe fallback. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11InputLayout::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
