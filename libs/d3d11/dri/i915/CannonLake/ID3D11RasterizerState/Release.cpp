// OpenDX DRI stub generator SHA-256: cac224c4fbc436263dff4eeabb505ca6d78d567e551b3db2180ed6399aec636e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
