// OpenDX DRI stub generator SHA-256: 262672efd64fd1becdc168ecc6931806cdf93f2d1fbca92d228a2b465df58fcc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Texture2D::AddRef. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
