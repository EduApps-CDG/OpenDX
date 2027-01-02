// OpenDX DRI stub generator SHA-256: 36845540b8f07885b949b9df2b2561860606598d292c56e77d946544f632962a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
