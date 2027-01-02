// OpenDX DRI stub generator SHA-256: 54a1b7b5c99c38627d2b6446d6dcfc0fddef629e76fd4a6714c3fcb39767f359
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IAGetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
