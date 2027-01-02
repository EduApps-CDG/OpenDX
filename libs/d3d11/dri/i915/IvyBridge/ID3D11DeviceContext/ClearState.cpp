// OpenDX DRI stub generator SHA-256: 6f0957b154fdcebb02cbc8f09fbc5912e71762c447ec462db916dfc3da7914cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
