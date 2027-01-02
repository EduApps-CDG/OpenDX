// OpenDX DRI stub generator SHA-256: e824963601770ea59f35bbd244d0eeb7f338ab4a5d18547f807af6e4486fdd4b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
