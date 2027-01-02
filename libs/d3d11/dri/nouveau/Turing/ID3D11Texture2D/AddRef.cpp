// OpenDX DRI stub generator SHA-256: 859113dcf6c64e50761e071abf8ac3d08ab246c371730c3bad5768c39213815b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Texture2D::AddRef. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
