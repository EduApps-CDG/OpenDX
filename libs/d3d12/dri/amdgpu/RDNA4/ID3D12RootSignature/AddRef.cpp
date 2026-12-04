// OpenDX DRI stub generator SHA-256: 4d2f9d2d5225250c332232134a721c2abf486aa29609685fb6b6f18fce45a06e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
