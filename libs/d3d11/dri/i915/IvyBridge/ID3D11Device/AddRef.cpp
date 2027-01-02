// OpenDX DRI stub generator SHA-256: 4a14c6dad0d2d5dd65562de9f91028f45a9af8b45bd71002cfc709468660340c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
