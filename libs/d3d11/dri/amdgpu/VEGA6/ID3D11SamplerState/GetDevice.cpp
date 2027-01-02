// OpenDX DRI stub generator SHA-256: fe75a46a04e4cc2f239ff77dddf99bc39b9c2cca7209e082cad9e415f6fb2e44
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11SamplerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
