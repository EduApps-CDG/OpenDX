// OpenDX DRI stub generator SHA-256: 8552b19cbba448b10c7a29e62a48c8abdcdf27d8c3113cc5ee03a51c989fba65
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11ShaderResourceView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
