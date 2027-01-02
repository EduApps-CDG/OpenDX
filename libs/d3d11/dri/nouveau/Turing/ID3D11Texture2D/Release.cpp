// OpenDX DRI stub generator SHA-256: f18bb56975cac94daa02c732c2271cadd5c1b103ace2b469018ba2f222c7088f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Texture2D::Release. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
