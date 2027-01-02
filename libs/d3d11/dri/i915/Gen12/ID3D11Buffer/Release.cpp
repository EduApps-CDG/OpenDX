// OpenDX DRI stub generator SHA-256: d0fd31860824e8396869579ab355eea18fb07ac1817afae77961ed54c076da3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
