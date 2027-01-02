// OpenDX DRI stub generator SHA-256: 668f4e7cc9b4b8f005e4b00d79fa492b8556ba2e79705165ce6490ce462aff08
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
