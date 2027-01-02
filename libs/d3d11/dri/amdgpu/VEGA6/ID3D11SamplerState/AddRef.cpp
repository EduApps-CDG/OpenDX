// OpenDX DRI stub generator SHA-256: ae10986de27acfa9fba2ac6f34660bd45fda707f7030b6bb191e85f2d9a39266
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11SamplerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
