// OpenDX DRI stub generator SHA-256: 1e33b4170077128a81b8f030085aacb9f2fb1e10fd5b33d65ade054bbc32085d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RasterizerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11RasterizerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpc
