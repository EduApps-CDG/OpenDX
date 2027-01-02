// OpenDX DRI stub generator SHA-256: 069f29216c725a28750b8005f9b2d905ce54c26574b761b60ccf24d176b93f5a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::GetType. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetType(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
