// OpenDX DRI stub generator SHA-256: ea0117c027e22007918f8a436523a67f2724bfb4af006436d20b8e7dcb3aca95
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
