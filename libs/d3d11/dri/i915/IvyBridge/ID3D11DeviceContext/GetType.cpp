// OpenDX DRI stub generator SHA-256: 54915d899e8f2992b9fb91739a43abf4ae525431384c7dc67a356898a41176c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
