// OpenDX DRI stub generator SHA-256: 8ca44e7ed11daaca5ec3528a75554b9897dfd4a969ea51561cd42f6053a8cac2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::GetImmediateContext. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::xe::Gen12
