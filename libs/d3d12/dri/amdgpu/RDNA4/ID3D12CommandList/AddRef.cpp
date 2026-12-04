// OpenDX DRI stub generator SHA-256: 1aa1950d1a7e8b48f91e25cb0a11768c331e7785a210e7aff3d7faccc3389467
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
