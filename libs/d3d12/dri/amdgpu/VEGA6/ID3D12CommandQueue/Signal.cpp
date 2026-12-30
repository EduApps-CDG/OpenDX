// OpenDX DRI stub generator SHA-256: b577f3914eb93cf8016ccf89e74dd25ab4d9863f271804d49a205fe8d8f9eeca
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandQueue::Signal. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
