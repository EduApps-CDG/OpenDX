// OpenDX DRI stub generator SHA-256: 60615eca8197786a1e798235d122486cfafeb6fa0e45f4bd742f753930b89f3a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::QueryInterface. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
