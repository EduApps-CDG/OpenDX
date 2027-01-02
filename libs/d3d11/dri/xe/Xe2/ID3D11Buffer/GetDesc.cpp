// OpenDX DRI stub generator SHA-256: 19f1fdba76f945dc133e6c089271953a7a0532f1955b167f678899bac4cdb9b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Xe2
