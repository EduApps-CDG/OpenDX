// OpenDX DRI stub generator SHA-256: ddf0ec2400e31d07aa1f056cb95272adae68425d2c986e64a24ad9c530025c52
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11SamplerState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
