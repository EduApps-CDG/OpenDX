// OpenDX DRI stub generator SHA-256: 7dfe5ff5b7df089617cd26c521b61abfbc410d4305ab60f4be8283d90aefb7cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Xe3p
