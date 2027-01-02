// OpenDX DRI stub generator SHA-256: be98de4a9ba649fd023b964497ea50001631f1364aef4235b516050dd89018a4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11View::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
