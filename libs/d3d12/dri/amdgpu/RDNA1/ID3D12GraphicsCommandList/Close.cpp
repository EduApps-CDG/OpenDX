// OpenDX DRI stub generator SHA-256: cf5bb03cf9d1f559bfdced51ec771c39b8a184197fc4712ed10531e4908997fc
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
