// OpenDX DRI stub generator SHA-256: 54627d6811a680fb4ed6edc0194c0f6c2913ab7a7e536b3649565140ad8b507f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
