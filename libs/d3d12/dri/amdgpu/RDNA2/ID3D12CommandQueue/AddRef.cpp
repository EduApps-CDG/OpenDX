// OpenDX DRI stub generator SHA-256: de54af2942b56e890ddddaa632756cc4bed8e7cf4d0cb4df6456f2145b6b278c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandQueue::AddRef. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
