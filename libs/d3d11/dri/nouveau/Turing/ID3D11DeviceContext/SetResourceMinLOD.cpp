// OpenDX DRI stub generator SHA-256: 138322f445b4f390ef25c775bf0a746ed1dfd84546298e1c97ff8d2a9fb0d30e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::SetResourceMinLOD and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetResourceMinLOD not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
