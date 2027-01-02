// OpenDX DRI stub generator SHA-256: 255aeda24eea2eb367cdf16a9f6d2a0b473aede6ac5243b81275928ac12fdbbd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Texture2D::GetType. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
