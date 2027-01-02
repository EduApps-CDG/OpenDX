// OpenDX DRI stub generator SHA-256: 750bdab1909aa0bb5117d6a7631da34f1de0b703d780274265d4d4d9403213f1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetResource and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
