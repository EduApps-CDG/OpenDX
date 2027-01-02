// OpenDX DRI stub generator SHA-256: 51439d220ba5bf4d430aa22abb1e3acedd1ee61567703ba558075fa249ab412f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
