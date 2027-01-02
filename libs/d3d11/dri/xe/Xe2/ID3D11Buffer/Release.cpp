// OpenDX DRI stub generator SHA-256: caf5057152eb948c2ddc4612df7e2df1967fe2897b4a982533d340a589b79026
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
