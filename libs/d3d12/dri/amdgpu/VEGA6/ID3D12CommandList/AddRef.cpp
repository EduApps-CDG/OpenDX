// OpenDX DRI stub generator SHA-256: 9b76e856962a82c95487c633851e273b54c556cc6c516690b1f33d359c1f4288
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandList::AddRef. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
