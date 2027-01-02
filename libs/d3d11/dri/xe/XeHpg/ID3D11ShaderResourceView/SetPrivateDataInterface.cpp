// OpenDX DRI stub generator SHA-256: 56701af9871e6a6edfe69c1fbf5c49e35ba1cfbf11511aaaa45e2d420ed44b6c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11ShaderResourceView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ShaderResourceViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
