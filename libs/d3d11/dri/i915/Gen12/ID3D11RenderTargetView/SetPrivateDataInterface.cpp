// OpenDX DRI stub generator SHA-256: eacaa2fbfb0dd74b6942706b60a511752c68b143d27c44ac01432bfd63efe126
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RenderTargetView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11RenderTargetViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
