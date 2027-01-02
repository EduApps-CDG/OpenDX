// OpenDX DRI stub generator SHA-256: 8b899570f70d20eb3dff4fcf388c689c1b9b04b0a049b14d2437489fceef2ff5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11ShaderResourceView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ShaderResourceViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
