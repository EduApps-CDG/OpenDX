// OpenDX DRI stub generator SHA-256: 416c60120e1d8f1a7ad8ba0325bca096b82f68854a9a4f8d1b0f9c740dc58fe4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
