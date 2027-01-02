// OpenDX DRI stub generator SHA-256: e6886b4cfc08233cc82d28758484c2218a4a522a27ddd89b5c0ec8f2ffc1472e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
