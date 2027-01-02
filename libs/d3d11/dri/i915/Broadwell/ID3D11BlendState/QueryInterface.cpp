// OpenDX DRI stub generator SHA-256: 1a47bd8df7a0e90feb3de663526226f668ade664c49361d923f329967a4714c2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11BlendState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BlendStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
