// OpenDX DRI stub generator SHA-256: 79e385d3a7eb9415965e7d25777b7fbbb90f1bd0aa8e3b3409ea28f90f8109c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
