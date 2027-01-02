// OpenDX DRI stub generator SHA-256: 01ed5028ec029ad282316530ad57bee84672f0f5f61e648e970587a970a9ac90
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
