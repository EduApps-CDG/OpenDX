// OpenDX DRI stub generator SHA-256: 3ed6f161d3ffc7540163ed93aaa061c32fc29daeef922f09b54e10c1d0d544db
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11ShaderResourceView::GetResource and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
