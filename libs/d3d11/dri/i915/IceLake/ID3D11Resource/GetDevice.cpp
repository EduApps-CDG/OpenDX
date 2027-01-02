// OpenDX DRI stub generator SHA-256: 9acf619a20f6e4e86caed3a5a80a78ffc32d4b6779c3c592d5588ea47cbcc513
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Resource::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11ResourceStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IceLake
