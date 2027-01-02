// OpenDX DRI stub generator SHA-256: 7bbb8cd9a945ddc395756194f553e72031c83ad11c9e66e3eea0aadb93cd98e8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
