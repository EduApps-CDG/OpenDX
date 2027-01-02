// OpenDX DRI stub generator SHA-256: a14275b02838dfb3ed18380f5c014b810a66ae0a41bb15fe08330f8420d716cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
