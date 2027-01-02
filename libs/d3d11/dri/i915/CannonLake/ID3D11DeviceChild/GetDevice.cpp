// OpenDX DRI stub generator SHA-256: 8cc1c7ded93d4f606ce9e9a21a949b9c9a9a6b35a683172052079e16c7048a6b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceChild::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceChildStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::CannonLake
