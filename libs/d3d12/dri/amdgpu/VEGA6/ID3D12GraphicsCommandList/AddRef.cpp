// OpenDX DRI stub generator SHA-256: 3b5658ed60fd5b15373cd88ad388b9688c6832660f5c6ce3eb6ab74e6ab3487f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::AddRef. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
