// OpenDX DRI stub generator SHA-256: b224466823fc9c22072e3fa8de437b0409fa429c2d2fdaedea0fcd4f246b26da
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
