// OpenDX DRI stub generator SHA-256: 75eb97cec19575c827cc69a1e4c5f8b0304114ce37d2187d60dee8b7aa9b51ef
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DepthStencilView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DepthStencilViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
