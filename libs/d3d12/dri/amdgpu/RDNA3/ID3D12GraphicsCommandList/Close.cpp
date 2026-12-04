// OpenDX DRI stub generator SHA-256: 1eeec764434961a910c6b56efc9c3df950cdb3043cbf72b02588fa7f0be15aa2
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
