// OpenDX DRI stub generator SHA-256: 38869c3984325fb7ed75719ba5bf0b3376f0f3665cb858dc330155ae873219a6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
