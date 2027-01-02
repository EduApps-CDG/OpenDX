// OpenDX DRI stub generator SHA-256: 4a471b2176db4130490da7581ef31f5c12205ae7334229e6d44e293e569b4f0b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
