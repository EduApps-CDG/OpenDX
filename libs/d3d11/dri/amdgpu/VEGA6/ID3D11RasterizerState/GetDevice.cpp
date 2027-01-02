// OpenDX DRI stub generator SHA-256: d36696f3729bf8431458525b12c34799050e0f13670769b970adebe82f6db1fe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RasterizerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
