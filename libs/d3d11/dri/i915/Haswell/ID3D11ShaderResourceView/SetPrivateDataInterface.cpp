// OpenDX DRI stub generator SHA-256: 30c79d27fad9010b15c09c1558e14bd57931b6394a8d710eaaa6905fd11a5086
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11ShaderResourceView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ShaderResourceViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
