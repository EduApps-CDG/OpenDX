// OpenDX DRI stub generator SHA-256: d1bfc8375b8ef37c51b6356242a3542f31eb1c0a7aca72dafb996536509482ff
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
