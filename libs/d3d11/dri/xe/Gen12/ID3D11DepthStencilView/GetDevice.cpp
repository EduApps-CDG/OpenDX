// OpenDX DRI stub generator SHA-256: 4bcf63aa58e46acf0ea479e8543f7ceaf5bd16f33d24b54d55836d78c8ca59c8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
