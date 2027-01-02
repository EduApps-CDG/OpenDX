// OpenDX DRI stub generator SHA-256: 1ad0b6609896befb851c805c888e0dbedf0aeaf530fd58840d04f0b742b92f40
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
