// OpenDX DRI stub generator SHA-256: bcff51dcfe23bb816ba912a28ffd3103234f6dab556da036ecd07394abe62aa4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Resource::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
