// OpenDX DRI stub generator SHA-256: 95db80c3e97e3eb15c4c61a5ddec5b8067daa76d7d2dc465e684d56d18ad4af2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
