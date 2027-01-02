// OpenDX DRI stub generator SHA-256: 2f51e3f6dd39c45b30f6899e19230d27f8b5f3d5cc3d04177345d8afda31bfb6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
