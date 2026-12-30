// OpenDX DRI stub generator SHA-256: f107b7d2d712020e97f5b31521b54d49a156035b89a73adf7ba6875f81ae4c50
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandList::Release. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
