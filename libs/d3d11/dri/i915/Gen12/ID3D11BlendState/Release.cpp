// OpenDX DRI stub generator SHA-256: 368d5a35b50f8c9f2287cb428fb178b91f7bec3c456600bcab7a51f379bd3346
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
