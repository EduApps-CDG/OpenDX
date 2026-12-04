// OpenDX DRI stub generator SHA-256: df316a32ea2b901bf56ad78a0ce5e7901e3b80b87b510d23da556b084ca4e742
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
