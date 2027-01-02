// OpenDX DRI stub generator SHA-256: f7a0e53c5571bf9978f89e3d6193c184c62fe23cbc13568a6c60e15538326cb6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::Release. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
