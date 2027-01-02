// OpenDX DRI stub generator SHA-256: ff6da4f48a720480775db1a2f9e5adc5a13fb4d4e61d1afc584e988560865d0a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpc
