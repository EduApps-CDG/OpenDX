// OpenDX DRI stub generator SHA-256: 22537b9e83c93073f7f8cc5ea14e3cac3adf6d7907df18a93ca061c881d6577e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
