// OpenDX DRI stub generator SHA-256: bec7ea9648ac0bcf9d41817a90956c15077e68b403e48450965cd407b7b74acd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11ShaderResourceView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ShaderResourceViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpg
