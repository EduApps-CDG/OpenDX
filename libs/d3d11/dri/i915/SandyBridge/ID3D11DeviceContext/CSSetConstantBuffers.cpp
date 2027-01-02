// OpenDX DRI stub generator SHA-256: 18694fbcbba7661043209d4cb931584f9bd9ae41de05c32eebecbb1f871c34f5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
