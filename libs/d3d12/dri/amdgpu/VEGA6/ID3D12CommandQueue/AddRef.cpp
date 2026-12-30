// OpenDX DRI stub generator SHA-256: 91d36ae0d4e9c367ab6e1d992a20e47ba150502837c4047c2615d2b50e442564
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandQueue::AddRef. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
