// OpenDX DRI stub generator SHA-256: 7d8bf02592e307f71338ec6b98c36e9a200c3e731dedcc73bda4eaf9992f379a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
