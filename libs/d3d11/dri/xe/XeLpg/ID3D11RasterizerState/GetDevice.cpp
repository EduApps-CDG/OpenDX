// OpenDX DRI stub generator SHA-256: 67afc200c691e4a45ed4919f439b54c45d9d39f03c40a5c6ed557671d3254289
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RasterizerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11RasterizerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeLpg
