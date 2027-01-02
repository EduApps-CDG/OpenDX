// OpenDX DRI stub generator SHA-256: 09e92a9a1ee490e7a777f022ce755a52b6916c983597640f4ed4e5dc080c4b5c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
