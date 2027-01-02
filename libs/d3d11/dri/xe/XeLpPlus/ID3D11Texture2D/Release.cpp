// OpenDX DRI stub generator SHA-256: 31281e3775a7b6a6b280bea377855f8dcde3da8dedb312cadb8149c514a562e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
