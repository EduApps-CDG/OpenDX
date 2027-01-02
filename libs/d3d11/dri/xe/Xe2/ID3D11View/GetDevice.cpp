// OpenDX DRI stub generator SHA-256: 0aa7c9136364297e8b7b2dee70eb644e66614cbd9667a3880a244d3358e698cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe2
