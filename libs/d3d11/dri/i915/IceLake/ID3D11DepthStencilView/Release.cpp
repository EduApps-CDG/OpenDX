// OpenDX DRI stub generator SHA-256: 183ee618ab388e0353b3225488bfe6a68df76bc588e0aeebfe8136e41f879498
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
