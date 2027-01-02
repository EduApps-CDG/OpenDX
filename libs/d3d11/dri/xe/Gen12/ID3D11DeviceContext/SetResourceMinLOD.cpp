// OpenDX DRI stub generator SHA-256: 4897de29dccc848e48154546ebc401a4250c732d98f39807b0405da41c3cf6c5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::SetResourceMinLOD and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetResourceMinLOD not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
