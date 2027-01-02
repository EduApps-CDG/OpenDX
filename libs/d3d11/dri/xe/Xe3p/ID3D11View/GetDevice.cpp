// OpenDX DRI stub generator SHA-256: 26d849a91ad6c34e1f0874a80c200539c350e3d568c8db98f467583c9b49beff
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3p
