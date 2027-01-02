// OpenDX DRI stub generator SHA-256: 04c3ddc796a8ce4bd52a65a0473d903c15855ead541cda195111d05e02d46122
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
