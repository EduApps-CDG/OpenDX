// OpenDX DRI stub generator SHA-256: f1d946d0aac3094b48f1919c3d8fa451f25a01c7647264a63fdee4592be70536
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
