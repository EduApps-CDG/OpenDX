// OpenDX DRI stub generator SHA-256: 964b5afe34144f625976c758d578dcf25e29ff3ed5debba3f242e594450758f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11BlendState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BlendStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Skylake
