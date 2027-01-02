// OpenDX DRI stub generator SHA-256: 1c1a721a55bdfd4875f1881c997eb179c48def9254bfc0ed07573664d3ea2d48
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::GetResource and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
