// OpenDX DRI stub generator SHA-256: e7a4f96c3dbbba4c14ef53769fcf1a7d0278e3b8f1da004baff21fd5cf12f00e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
