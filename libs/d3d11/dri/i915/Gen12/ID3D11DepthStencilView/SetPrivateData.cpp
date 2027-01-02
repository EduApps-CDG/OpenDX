// OpenDX DRI stub generator SHA-256: fe8816569974aae9a8d93d400d13ada6dc1164b3433f186e0d24e32608dec32f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
