// OpenDX DRI stub generator SHA-256: a374add874d521990cf134d5f3a5c825fc451949b3a27768864093a04090dad9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetType and returns a safe fallback. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetType not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
