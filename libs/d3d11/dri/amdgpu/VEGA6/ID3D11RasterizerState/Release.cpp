// OpenDX DRI stub generator SHA-256: 402122c2e3e50d26c6028f17b649ba361b273d11f2bc8216799957cbe91b0547
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RasterizerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
