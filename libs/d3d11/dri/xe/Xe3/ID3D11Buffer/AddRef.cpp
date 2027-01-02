// OpenDX DRI stub generator SHA-256: b20044cf80380f5f3aa23cc4636f20371bdf03ba6325568180d4547b6079546b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
