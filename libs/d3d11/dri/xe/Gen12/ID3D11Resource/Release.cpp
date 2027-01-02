// OpenDX DRI stub generator SHA-256: 11643bf810e6425ce2e2ef339cb8b4fc2847b650bf0ead97377e7cb27c4df977
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Resource::Release. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
