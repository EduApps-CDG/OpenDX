// OpenDX DRI stub generator SHA-256: 57b2d92ea905689addf8e3dd4e8233dde05bbea322c9582c6709408bd2836e6a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RenderTargetView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
