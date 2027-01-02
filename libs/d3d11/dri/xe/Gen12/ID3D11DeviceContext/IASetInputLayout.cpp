// OpenDX DRI stub generator SHA-256: 350b73c7d41ba3de54a04c4dc11067c919814180fddfc6c5fcd572c9d86ca3f8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetInputLayout. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::xe::Gen12
