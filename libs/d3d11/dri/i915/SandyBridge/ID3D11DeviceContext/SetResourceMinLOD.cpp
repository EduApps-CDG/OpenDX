// OpenDX DRI stub generator SHA-256: 1dfe4d195ba938d09d279406a2b593a9a22c3c4438f0c58844f1dd9a2f292a41
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::SetResourceMinLOD and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetResourceMinLOD not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
