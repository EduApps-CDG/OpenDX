// OpenDX DRI stub generator SHA-256: 417a2988152e6c75309d8265047e859378be3b4e6dcd3d31c5cdbd7802b0b10a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceChild::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceChildStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Gen12
