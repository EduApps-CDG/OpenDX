// OpenDX DRI stub generator SHA-256: e3bac7b439a8b0c5bcc449d7c09c4d57d498e767eaf0522a1ec04c4cf238678d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Texture2D::GetDevice to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11Texture2DStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3p
