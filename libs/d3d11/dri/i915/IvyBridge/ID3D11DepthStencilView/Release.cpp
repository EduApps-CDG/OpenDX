// OpenDX DRI stub generator SHA-256: a05da7e1c0eaf1af82542905f79eefdfa713b844c2d1717a365d680b410b3f72
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
