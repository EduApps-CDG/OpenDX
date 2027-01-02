// OpenDX DRI stub generator SHA-256: b595463dc9200e1fcc9815ff26378bf046a2d1898d5df16296d874ce23dcc2aa
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11BlendState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BlendStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
