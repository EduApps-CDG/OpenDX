// OpenDX DRI stub generator SHA-256: 1f6ecf79de2e6287371233d8fe946ebc741f4fb7cfee16a52e8999a20fb81508
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11BlendState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BlendStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpg
