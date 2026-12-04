// OpenDX DRI stub generator SHA-256: bc4541858102c31f12561e58e532ff7a16576844a8aeb7c035bebbeb8ddd6e70
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
