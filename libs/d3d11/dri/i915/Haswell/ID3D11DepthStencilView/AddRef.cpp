// OpenDX DRI stub generator SHA-256: 44cf743bf1ced3dfdf283a4f02d5d8b03627108db3b0e406c2fffdd499c8880d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
