// OpenDX DRI stub generator SHA-256: e720c756a17d549672fd3a455818af10c01d6eb4d7e07f3c4920d16ffbda208b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GetResourceMinLOD and returns a safe fallback. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetResourceMinLOD not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
