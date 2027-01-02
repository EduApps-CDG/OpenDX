// OpenDX DRI stub generator SHA-256: cf11b745940f42b669d4b7af976774a9f4d0fdcc75afa183108bf0cccd603c94
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GetResourceMinLOD to the previous GPU generation. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GetResourceMinLOD(receiver, pResource);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
