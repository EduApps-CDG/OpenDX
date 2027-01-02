// OpenDX DRI stub generator SHA-256: aef5ff0d56136f7f44d9e2a7ec43931ba0f9cf98a7dbda408f8feea591c8cf69
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11InputLayout::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11InputLayoutStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
