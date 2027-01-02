// OpenDX DRI stub generator SHA-256: 5af22c66f809fe857f277f4355e7848bd7c43383ce890df1e9ec8dab0d49bad8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
