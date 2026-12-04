// OpenDX DRI stub generator SHA-256: 0718baa19949bb786595b9ba988f7234fc4e3d761edfb3967011cc8062ab9845
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
