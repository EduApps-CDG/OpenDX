// OpenDX DRI stub generator SHA-256: 0f54b9e2ae59d29b7b722c0a075cccd73af768ff793fe0951e94b41b25407769
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
