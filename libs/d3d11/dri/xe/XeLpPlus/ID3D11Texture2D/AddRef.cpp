// OpenDX DRI stub generator SHA-256: fdac0b283ead8ef00ffb6e44c6585a070121a4e4086b0fecc2d4641693bf9f51
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
