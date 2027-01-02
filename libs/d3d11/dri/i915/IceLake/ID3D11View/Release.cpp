// OpenDX DRI stub generator SHA-256: f2c04fadd446b08c8cf2bb255b5eb096a9a46a595dc749dd3350091acdfdb73e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
