// OpenDX DRI stub generator SHA-256: 27a25e98b90d744b3ad151fa1ff2fc154c5ee7d53c1a32e75ab0e03a6739a22a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
