// OpenDX DRI stub generator SHA-256: cdbe56e9ece44c5279f58d36afbf8994b3d457e0352265b92f0ea659ce5cc560
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::SetExceptionMode to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::SetExceptionMode(receiver, RaiseFlags);
}

} // namespace odx::dri::d3d11::xe::Xe3p
