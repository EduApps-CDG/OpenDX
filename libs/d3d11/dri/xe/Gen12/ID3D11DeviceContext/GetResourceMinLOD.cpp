// OpenDX DRI stub generator SHA-256: 7949ab39650914f4f55fcbbe2e0367f1cde88000816965b081536da1c61540b9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetResourceMinLOD and returns a safe fallback. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetResourceMinLOD not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
