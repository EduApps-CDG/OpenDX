// OpenDX DRI stub generator SHA-256: 4adc3c1a6894b99d0ca521f647579dab9dbc15bf34e6a72e1a521c1311c7db99
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
