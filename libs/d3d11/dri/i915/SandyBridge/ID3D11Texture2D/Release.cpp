// OpenDX DRI stub generator SHA-256: e979fb793623072afd8a56f11f5d5292c6128da634019774365b871ef4bc3049
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Texture2D::Release. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
