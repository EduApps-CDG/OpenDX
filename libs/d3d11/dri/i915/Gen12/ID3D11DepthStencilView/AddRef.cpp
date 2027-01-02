// OpenDX DRI stub generator SHA-256: 91c5ff99b434ee8b74f72fd1d1dda05652843028e07b7668c7464e7877eb4536
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
