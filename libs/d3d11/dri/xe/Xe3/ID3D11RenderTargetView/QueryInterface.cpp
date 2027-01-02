// OpenDX DRI stub generator SHA-256: 28a3509ce3b4cfeccaf64b5da7ea45f18694446bd27d2fac544f8557fbf86f73
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RenderTargetView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RenderTargetViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3
