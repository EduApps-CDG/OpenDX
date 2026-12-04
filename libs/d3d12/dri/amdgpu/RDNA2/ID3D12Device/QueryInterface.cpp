// OpenDX DRI stub generator SHA-256: 84a413436bf914e6ae636bf0f6aa9253fa4c84f1792a468cceea35ffe74774a7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::QueryInterface. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::ID3D12Device& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
