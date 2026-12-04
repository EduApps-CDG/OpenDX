// OpenDX DRI stub generator SHA-256: 0ec8b599ffc0f19a0364a7286ad2e7e425be9064b9c408de2dfc36c04b21affc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandList::AddRef. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
