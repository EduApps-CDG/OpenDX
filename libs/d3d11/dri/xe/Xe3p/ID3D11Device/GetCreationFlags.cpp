// OpenDX DRI stub generator SHA-256: 5ceb0f65fbf6a73f03029ee3c6de3a0c0a3831ab6f8aa6de9cfe4f5ae3e18e2a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
