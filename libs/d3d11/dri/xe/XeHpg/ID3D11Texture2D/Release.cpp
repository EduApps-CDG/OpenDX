// OpenDX DRI stub generator SHA-256: 615358e82cc6ca933668336f3c19dbe04b9256dd8c0f091fc52beff7e4554b2c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
