// OpenDX DRI stub generator SHA-256: e1106719611fdcc289d2485bd350f3cc5b002c85b92ff811c60e908a81633acf
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DepthStencilView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DepthStencilViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
