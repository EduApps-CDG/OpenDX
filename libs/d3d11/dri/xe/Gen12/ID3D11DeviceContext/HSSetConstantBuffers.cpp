// OpenDX DRI stub generator SHA-256: 1573a1235f41e9869fbe67e757b9d85e9eabb7c56fb89fdc72a952f88b18793c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::HSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
