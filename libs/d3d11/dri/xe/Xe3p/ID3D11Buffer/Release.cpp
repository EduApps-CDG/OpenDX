// OpenDX DRI stub generator SHA-256: ae62427560565394e86a5a03092aa665a254e3332b62c6378a2f4dd23914ced5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
