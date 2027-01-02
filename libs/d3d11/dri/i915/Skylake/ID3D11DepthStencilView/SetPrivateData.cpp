// OpenDX DRI stub generator SHA-256: 20a4d7b0a4911a8afc3c63523aa44262b42527509cdd3c8587ae7e6cd7f72625
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
