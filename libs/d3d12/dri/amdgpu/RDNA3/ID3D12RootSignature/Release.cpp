// OpenDX DRI stub generator SHA-256: feb923a582eee51d12b41a42c6c31853c544502a853daf88eb2a528c4ba136c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
