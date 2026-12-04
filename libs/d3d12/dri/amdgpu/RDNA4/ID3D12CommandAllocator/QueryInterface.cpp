// OpenDX DRI stub generator SHA-256: b6889cdc1e735c066787906b58e208848dc194d36fc11e3400b7c0601015d7b4
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
