// OpenDX DRI stub generator SHA-256: 59e47974e1e5b12896a1e8960282d91fe292d95928c070f8aad6c99c3f1a675f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::AddRef. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
