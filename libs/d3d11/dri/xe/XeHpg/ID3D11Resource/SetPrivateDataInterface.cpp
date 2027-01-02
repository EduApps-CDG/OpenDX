// OpenDX DRI stub generator SHA-256: 4abfafa78a05c0582ef598d60750a8fcfff76dcc251db6a90ae229ef2e35d4d2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Resource::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ResourceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
