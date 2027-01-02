// OpenDX DRI stub generator SHA-256: 8c5f6ce77b5d57ca77a83bcd85cc84a1940187942e8f532ceabd927930caf0fc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11BlendState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11BlendState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
