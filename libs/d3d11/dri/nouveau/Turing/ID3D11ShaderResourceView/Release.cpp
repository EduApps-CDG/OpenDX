// OpenDX DRI stub generator SHA-256: aff52e05b2e6db8347986edb91e99d03754885065a660dad89fce983813f3bb4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
