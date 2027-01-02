// OpenDX DRI stub generator SHA-256: 4e051c7e2dfda1e519b2a08a19b65511b2b792fdcfc5bcac61dc862bc1ac28f2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
