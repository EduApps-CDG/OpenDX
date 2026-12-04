// OpenDX DRI stub generator SHA-256: bfdc1d2a379ed45ce26f9e7de62298c8abc84c222d0b5430ddb99e904ac50c56
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
