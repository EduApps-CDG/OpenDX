// OpenDX DRI stub generator SHA-256: 8bd71d6d346ffcdad5ea5574a19597f31a6db9c68a27bd3d100980d267f477f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
