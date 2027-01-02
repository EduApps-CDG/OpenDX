// OpenDX DRI stub generator SHA-256: c3e613147c35001f66fa56c53c5343d955bb9994a5ad5185b5ac23c420973363
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
