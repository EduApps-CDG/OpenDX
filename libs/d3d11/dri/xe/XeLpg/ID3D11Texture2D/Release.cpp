// OpenDX DRI stub generator SHA-256: 7209f017b8877dfd3b2501c673f95afbd7b8aadf5ac4a5a7bb8bd1afc7e46cf9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
