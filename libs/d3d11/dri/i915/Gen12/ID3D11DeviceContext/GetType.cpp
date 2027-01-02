// OpenDX DRI stub generator SHA-256: f9f04b0fa0b9bde8df9d89fa7fe231126a2faac4e30588c56301eb8b7f384189
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
