// OpenDX DRI stub generator SHA-256: a746fa0e9390b2837c1ae5786e7ab58405495b177ebc4c1c4e94056b5c8560e1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearState. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearState(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
