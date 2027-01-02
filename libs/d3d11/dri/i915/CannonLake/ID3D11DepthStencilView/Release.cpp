// OpenDX DRI stub generator SHA-256: 4711a3c1bf6e17026984a5fdd5fa4bfdb50111a06fb0efdcdf823dfd4aa5b559
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
