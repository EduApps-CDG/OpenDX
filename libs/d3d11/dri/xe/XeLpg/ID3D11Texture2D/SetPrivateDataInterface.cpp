// OpenDX DRI stub generator SHA-256: 6cf84418802244d1cf8c574359d8fdf81e937b32ec8405f065f237a740c12eb5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Texture2D::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11Texture2DStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
