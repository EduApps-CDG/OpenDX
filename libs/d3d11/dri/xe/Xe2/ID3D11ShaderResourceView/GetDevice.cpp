// OpenDX DRI stub generator SHA-256: 711009cace5ab6113e9f8fb2c005eadda97ada7a9889a42d100c74d1989d9080
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11ShaderResourceView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11ShaderResourceViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe2
