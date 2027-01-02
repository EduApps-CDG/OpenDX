// OpenDX DRI stub generator SHA-256: 24f35d23776677e6b60d35fb51997c77a1fee83e5f1c95aa5d3abe36ee7c391e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::SOGetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOGetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
