// OpenDX DRI stub generator SHA-256: 8c7adf775f8f41448a72a55e7c031cee40220d8b2ce482055509fc3c1f24a508
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
