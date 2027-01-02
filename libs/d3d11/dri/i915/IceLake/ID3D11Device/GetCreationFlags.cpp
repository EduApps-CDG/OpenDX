// OpenDX DRI stub generator SHA-256: 0ca4f9aa0b661039bbd83c3f047388ed4ae71e512ce84d2cba140347fa2b4d64
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
