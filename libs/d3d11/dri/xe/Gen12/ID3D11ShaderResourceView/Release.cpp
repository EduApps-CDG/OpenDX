// OpenDX DRI stub generator SHA-256: baaaa3f0d02c8bb6d88378e6c077400d5a044efc68c20e559b3927b1e7f72dfc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
