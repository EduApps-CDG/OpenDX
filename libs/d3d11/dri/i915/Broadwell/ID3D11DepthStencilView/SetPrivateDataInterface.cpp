// OpenDX DRI stub generator SHA-256: d6cf3945e7702711c39be167506526b4bc2ca5fd10f88d37cf9380b474700c81
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DepthStencilView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DepthStencilViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
