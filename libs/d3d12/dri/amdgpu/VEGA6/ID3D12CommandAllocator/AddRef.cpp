// OpenDX DRI stub generator SHA-256: e244dae87651b4ea7c3dd4c324779cef172253a57a2d9f295efc2bd22575c972
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandAllocator::AddRef. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
