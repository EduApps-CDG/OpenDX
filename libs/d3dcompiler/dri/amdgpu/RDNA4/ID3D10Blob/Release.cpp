// OpenDX DRI stub generator SHA-256: fbcd74d319cfb6817e972545ae7fbf917f00993242ad02d4eef5063b195fdc17
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
