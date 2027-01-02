// OpenDX DRI stub generator SHA-256: c6dd173b3d14976a88ab608ab33120ab07d83c1870d3228b5ce4e1c7f18c2130
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
