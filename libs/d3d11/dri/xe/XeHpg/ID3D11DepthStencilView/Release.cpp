// OpenDX DRI stub generator SHA-256: e6a237837b8a9c7c929455d22b647189d2ea11f05749e8b665e6f8017df70633
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
