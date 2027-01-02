// OpenDX DRI stub generator SHA-256: f8204adb21e858de3721c1decaf5a7554efa3d33cd640b5e34cac572d15aafd9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GetResourceMinLOD and returns a safe fallback. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetResourceMinLOD not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
