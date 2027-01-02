// OpenDX DRI stub generator SHA-256: 9c4fd6366de107f57a241ea2d4f51edee8ac64399fb25d311ff0ba16f93356af
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
