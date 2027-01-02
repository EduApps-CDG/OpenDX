// OpenDX DRI stub generator SHA-256: 45458af7009263f09111a2f27c053aed88b3cb6bf70468732e640946b38a7563
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11SamplerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
