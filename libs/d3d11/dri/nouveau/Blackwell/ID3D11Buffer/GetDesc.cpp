// OpenDX DRI stub generator SHA-256: 554be17a70144fbd6fa0bc7ed10df60edf9b7df572a7b6ea82568fe46f17c9d9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
