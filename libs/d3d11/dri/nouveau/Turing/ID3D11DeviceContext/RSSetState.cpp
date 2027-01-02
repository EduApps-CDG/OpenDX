// OpenDX DRI stub generator SHA-256: 5937668eb14c1b8b77107726e9fc1e219a934c6c08e05e5831bea799c2fc62b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSSetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
