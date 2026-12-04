// OpenDX DRI stub generator SHA-256: 461484b7db9d9ccf76882b38e77aace4965ef76d0fb5d0195ec399f66e7f8d06
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
