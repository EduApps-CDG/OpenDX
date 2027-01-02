// OpenDX DRI stub generator SHA-256: b44fa9ff539c9d985a0f5bf206024d880abd65a7d512b379475fac77edde9c9d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
