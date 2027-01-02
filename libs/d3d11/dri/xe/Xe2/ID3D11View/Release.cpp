// OpenDX DRI stub generator SHA-256: acea9a18ebe74665ef7df960897164064655cce62c489a2aef24810517374554
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
