// OpenDX DRI stub generator SHA-256: b66ac133588b313b19c343bc2b5d5eef3c7cb5ff895d19777713f0706dcc5b24
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Release. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
