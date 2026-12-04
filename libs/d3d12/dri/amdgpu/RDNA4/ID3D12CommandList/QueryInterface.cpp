// OpenDX DRI stub generator SHA-256: 57a86056f8285640545869a42f44973bf9f9f850e884c7f954f2329b5162fdc7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
