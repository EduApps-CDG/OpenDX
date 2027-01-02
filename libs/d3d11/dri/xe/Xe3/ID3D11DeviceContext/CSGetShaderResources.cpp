// OpenDX DRI stub generator SHA-256: c025d06ef334711eaac5ac1032bf0c049c7c5ba534e91e5ad49c6bf13ce6aa63
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::CSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::CSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3
