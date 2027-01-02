// OpenDX DRI stub generator SHA-256: 33ad4dac569055b7ce4fab90fc0804639570ebbed06862c5751c1f0d30463f03
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
