// OpenDX DRI stub generator SHA-256: 59db74597d0cc371e82c58420c8083730fbd608919de833708a1df77aa33babd
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
