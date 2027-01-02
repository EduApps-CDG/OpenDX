// OpenDX DRI stub generator SHA-256: 024cdac49dd746d52dc74f56139734d79310b9769138bc06e3ac455725bfe4c8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GetContextFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetContextFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
