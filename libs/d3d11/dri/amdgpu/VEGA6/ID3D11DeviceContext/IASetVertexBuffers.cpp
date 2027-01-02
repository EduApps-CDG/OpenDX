// OpenDX DRI stub generator SHA-256: afc15bc9bb83e7405d84b269be337d2d52a092817bb95ed78871b073470fb81c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IASetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
