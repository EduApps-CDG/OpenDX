// OpenDX DRI stub generator SHA-256: e22c05a4b0c86f7e5ea4fec20a285c166188229c63eba3dcfa756c3234ec3464
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetContextFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetContextFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
