// OpenDX DRI stub generator SHA-256: 6ae3f22c1c092581fbbe3666bb738e557d2ee652f91e2848488f61a90732ef4d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
