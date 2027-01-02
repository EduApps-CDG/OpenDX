// OpenDX DRI stub generator SHA-256: 5fd6f6ea2097ffc0e76c648c4b1c33d9f0eff2d555426c1c0393ff958d8578d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
