// OpenDX DRI stub generator SHA-256: ebf0fd68edfc2d2bbd4a51bca42fc65b0dd33727a34d49db65a72fb477eab709
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
