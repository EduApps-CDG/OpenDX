// OpenDX DRI stub generator SHA-256: a9504393482b29d9b16e288622c438a22d9a9d38d668de2fc975f0093c6671cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
