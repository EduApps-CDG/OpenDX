// OpenDX DRI stub generator SHA-256: 0c734cb019d92f74f4b1a2929d83717d69cc720e5abbe3223be1f9a4f137bf33
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
