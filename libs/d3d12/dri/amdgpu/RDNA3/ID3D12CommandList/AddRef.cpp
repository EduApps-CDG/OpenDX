// OpenDX DRI stub generator SHA-256: 8ee4daa72b61cdf7bbb412356ecb5320bb0fd5cda3c00b1de4b89b9fc7599bb0
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
