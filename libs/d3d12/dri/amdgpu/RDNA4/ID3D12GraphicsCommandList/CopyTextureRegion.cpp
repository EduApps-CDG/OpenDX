// OpenDX DRI stub generator SHA-256: 1e9ba96dfdf697cfe4e3636e7515f413381f5d47c02108d0e21c34da2bf8b6d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::CopyTextureRegion to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::ID3D12GraphicsCommandList& receiver, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::CopyTextureRegion(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
