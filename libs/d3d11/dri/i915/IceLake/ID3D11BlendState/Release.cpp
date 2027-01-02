// OpenDX DRI stub generator SHA-256: c6e2eb8417833a44b7b015c63dd5d3f8b7050f41bbfa9b741a7f6e98b43dc214
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
