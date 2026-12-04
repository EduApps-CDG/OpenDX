// OpenDX DRI stub generator SHA-256: 34a478eb9788a816de60e444ecbb96fa4fac9c08f105a71432e3c81901eb2cd7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
