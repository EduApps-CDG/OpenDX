// OpenDX DRI stub generator SHA-256: 3770eee1818fe519df050400ada34495f026456867815d818b2d59b23442f370
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::IceLake
