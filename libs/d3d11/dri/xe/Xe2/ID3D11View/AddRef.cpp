// OpenDX DRI stub generator SHA-256: 99245a782a7da094143ac2d42b807f64ad66650d4d8568549abb454aa5785b42
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
