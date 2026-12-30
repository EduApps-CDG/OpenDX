// OpenDX DRI stub generator SHA-256: 249fd048fa898d79e7836dff7aca54ecd041f3664ee056b074fd9ece47e53a99
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12ResourceStub::Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
