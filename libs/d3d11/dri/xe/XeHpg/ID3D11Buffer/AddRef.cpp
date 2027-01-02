// OpenDX DRI stub generator SHA-256: 0971af8cb45b763df9342ac8b57b478e9c85cb29797ede17449a6256a9e25414
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
