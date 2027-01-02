// OpenDX DRI stub generator SHA-256: 1857db261ad2846e421d1f94714b1dca04edc6ecd0fe20ac9fc88b6f2a34f931
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::GetContextFlags. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
