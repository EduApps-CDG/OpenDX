// OpenDX DRI stub generator SHA-256: 2bf4e13d5a73bfe76e43679138124e89eb4be4a2daa1970cda15c260f018dbeb
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
