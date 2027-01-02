// OpenDX DRI stub generator SHA-256: 733992b9b7e68e03a3f373018484155d654bb118337d4b0e0d52d731c712319e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Texture2D::AddRef. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
