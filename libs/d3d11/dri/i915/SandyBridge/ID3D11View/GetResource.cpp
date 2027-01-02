// OpenDX DRI stub generator SHA-256: 87fcca1fbe47ac313d1df1ea9c2d4a681a1faaa6d09d66827ed9ef5136b0846e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::GetResource and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11View::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
