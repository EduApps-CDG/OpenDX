// OpenDX DRI stub generator SHA-256: 9d312f51362e8b6fc0dc5ee9ff720ad7c9b8c35cdfbe1f04f584a5d634fd1bcc
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
