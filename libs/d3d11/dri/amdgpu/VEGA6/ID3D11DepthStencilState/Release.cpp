// OpenDX DRI stub generator SHA-256: 108fd5cc03637c69657fc4f72b4ab268883ed9926cc188626d8f1bab2eeab719
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
