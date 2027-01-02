// OpenDX DRI stub generator SHA-256: adbd190f301a0aa66cd16a2777165b018aefe6c4197ca1fd1a021697c78f88b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::VSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
