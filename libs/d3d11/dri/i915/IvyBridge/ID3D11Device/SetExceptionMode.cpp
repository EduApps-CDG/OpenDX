// OpenDX DRI stub generator SHA-256: 9c7fdbf904c231845535844122b9cd9466b240bdd056650f678cac63d27b5e12
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::SetExceptionMode to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::SetExceptionMode(receiver, RaiseFlags);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
