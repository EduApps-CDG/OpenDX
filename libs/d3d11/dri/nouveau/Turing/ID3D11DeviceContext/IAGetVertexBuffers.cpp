// OpenDX DRI stub generator SHA-256: 2308c88e91d4a1a7f622a3ffa6d7c518e1cd6e3d47a2bbc91359a6fbef487ad8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IAGetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
