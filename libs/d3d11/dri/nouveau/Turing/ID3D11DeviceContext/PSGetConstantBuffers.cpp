// OpenDX DRI stub generator SHA-256: b3c2cf9e0357498851194d0e5e2f6374beeb65280715f521227be65c1a5608a2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
