// OpenDX DRI stub generator SHA-256: f8e0239f1bbe3b3ebb349ce38ff123177fb49727392c99714b63c5b8506a6f07
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
