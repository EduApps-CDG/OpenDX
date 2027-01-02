// OpenDX DRI stub generator SHA-256: 3cedb1f00f33ea9d43fba8c933616580a369fe447644dd054157e159fda7af69
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11RasterizerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11RasterizerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe2
