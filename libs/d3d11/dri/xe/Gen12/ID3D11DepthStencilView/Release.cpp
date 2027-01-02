// OpenDX DRI stub generator SHA-256: 1ff60ae52a7d8611f86e21e2eb513fa3fa0920bf8de617a87ee8dd2391c87d59
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
