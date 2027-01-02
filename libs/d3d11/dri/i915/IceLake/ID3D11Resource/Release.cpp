// OpenDX DRI stub generator SHA-256: 11d9fd1588d43436260861ab0b043f0c9501f65008fd525cd5cbf4ace74d8c53
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
