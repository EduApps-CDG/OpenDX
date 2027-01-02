// OpenDX DRI stub generator SHA-256: 4116aa83311279f1ad81721d4c93d1d0f411187107ed41e48f61d081a1600b9d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::Release. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
