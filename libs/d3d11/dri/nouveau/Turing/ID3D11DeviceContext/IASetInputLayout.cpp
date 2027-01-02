// OpenDX DRI stub generator SHA-256: 72430729dd3499715be13915a4b18545d1b3097edafeba4ca3b3ea51ea207a00
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetInputLayout. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::nouveau::Turing
