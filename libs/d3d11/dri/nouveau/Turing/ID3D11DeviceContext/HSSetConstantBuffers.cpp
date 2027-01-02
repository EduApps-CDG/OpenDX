// OpenDX DRI stub generator SHA-256: bc848db548be98d9faa79a730eec7cd70c1267d5efea8d3523b3e16e68752943
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::HSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
