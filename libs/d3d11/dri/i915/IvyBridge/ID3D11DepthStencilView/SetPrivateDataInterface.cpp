// OpenDX DRI stub generator SHA-256: eb84d6192983c4ce40c62e19b9573a22309b33828dd1f53ba172fab645095162
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
