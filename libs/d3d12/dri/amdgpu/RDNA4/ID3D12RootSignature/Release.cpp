// OpenDX DRI stub generator SHA-256: 4594f3ac470663fd03f0aaa083ee46c0327f1d946027d82fef9aa62fb183667e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
