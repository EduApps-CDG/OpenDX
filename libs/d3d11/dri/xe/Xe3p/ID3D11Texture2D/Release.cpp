// OpenDX DRI stub generator SHA-256: d66fe7197abbf870f74529731f4cc8598f10100f4f70c8949d5c407bd2c9bb4c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
