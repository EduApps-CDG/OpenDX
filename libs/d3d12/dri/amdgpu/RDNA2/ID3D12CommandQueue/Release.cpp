// OpenDX DRI stub generator SHA-256: 61e2bb53840c5c63f16d5dacd22c1266b1982581e6c762a969363e9ed852663f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandQueue::Release. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
