// OpenDX DRI stub generator SHA-256: 06d793b800897a2911919cc1f7c77613913f45ce48ad583e94c643c10858d5cf
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
