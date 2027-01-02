// OpenDX DRI stub generator SHA-256: bf18c02b2b22458923e464ecdfa9b79ca7eacf9128a5501d2e5704c47c2913b9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilState::AddRef. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
