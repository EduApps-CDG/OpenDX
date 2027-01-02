// OpenDX DRI stub generator SHA-256: 719026559ce0501849ee58cb8e755d1a6bd1c4a1c0bbaa66239a529b24a6c961
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
