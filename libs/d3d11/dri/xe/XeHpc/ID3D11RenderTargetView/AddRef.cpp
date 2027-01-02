// OpenDX DRI stub generator SHA-256: b7d25989812a7d12e3d1cf06665a203f9541d9531c4c474a635041b0cc676491
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
