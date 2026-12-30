// OpenDX DRI stub generator SHA-256: 3bb9eb656e00e26eefa07194dd1b7f3ba657fc2d2b58b368543f78569b014aee
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
